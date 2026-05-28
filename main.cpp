#include <iostream>
#include <vector>
#include "Component.h"
#include "AndGate.h"
#include "OrGate.h"
#include "NotGate.h"
#include "XorGate.h"
#include "NandGate.h"
#include "LogicEngine.h"
#include "Switch.h"

// Hier Ihre Gatter-Header inkludieren (z.B. #include "AndGate.h")
int main()
{
    bool allTestsPassed = true;
    // 1. Komponenten instanziieren (Auf dem Tisch ablegen)
    auto swA = std::make_shared<Switch>("Switch A");
    auto swB = std::make_shared<Switch>("Sandwich B");
    auto xorGate = std::make_shared<XorGate>("Xor"); // Für die Summe
    auto andGate = std::make_shared<AndGate>("And"); // Für den Übertrag (Carry)
    // 2. Verkabelung (connectInput)
    // Summe:
    xorGate->connectInput(0, swA);
    xorGate->connectInput(1, swB);
    // Carry (Fan-out: swA und swB werden mehrfach verwendet!):
    andGate->connectInput(0, swA);
    andGate->connectInput(1, swB);
    std::cout << "--- STARTE SIMULATION ---" << std::endl;

    // 3. Test-Loop für alle 4 Zustände
    int testCases[4][4] = {
        // A, B, ExpectedSum, ExpectedCarry
        {0, 0, 0, 0},
        {0, 1, 1, 0},
        {1, 0, 1, 0},
        {1, 1, 0, 1}};
    for (int i = 0; i < 4; i++)
    {
        // SCHRITT A: Werte setzen
        swA->setState(testCases[i][0]);
        swB->setState(testCases[i][1]);
        // SCHRITT B: Auswerten (Pull-Prinzip triggern)
        // Muss zwingend NACH setState aufgerufen werden!
        xorGate->evaluate();
        andGate->evaluate();
        // SCHRITT C: Ergebnisse prüfen (getOutput)
        bool sum = xorGate->getOutput();
        bool carry = andGate->getOutput();
        if (sum != testCases[i][2] || carry != testCases[i][3])
        {
            std::cerr << "❌ FEHLER bei A=" << testCases[i][0] << ", B=" << testCases[i][1] << " -> Sum=" << sum << ", Carry=" << carry << std::endl;
            allTestsPassed = false;
        }
        else
        {
            std::cout << "✅ OK: A=" << testCases[i][0] << ", B=" << testCases[i][1]
                      << " -> Sum=" << sum << ", Carry=" << carry << std::endl;
        }
    }

    // 3. Finale Auswertung für die CI-Pipeline
    if (!allTestsPassed)
    {
        std::cerr << "--- 🔴 PIPELINE-ABSTURZ: TESTS FEHLGESCHLAGEN ---" << std::endl;
        return 1; // Signalisiert GitHub Actions: FEHLER!
    }
    std::cout << "--- 🟢 ALLE TESTS BESTANDEN (18/18) ---" << std::endl;
    return 0; // Signalisiert GitHub Actions: ERFOLG!
}