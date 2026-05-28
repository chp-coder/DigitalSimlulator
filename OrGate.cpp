#include "OrGate.h"
#include <iostream>

/**
 * Konstruktor des OrGate
 * Der Name wird an die Basisklasse Component weitergegeben
 */
OrGate::OrGate(std::string n) : Component(n) {
    m_inputs.resize(2); // OR-Gatter hat 2 Eingänge
}

/**
 * Berechnet die OR-Logik:
 * output = inA OR inB (mindestens einer muss true sein)
 * 
 * Die Methode speichert das Ergebnis und gibt es zurück.
 */
bool OrGate::evaluate()
{
    if (m_inputs[0] != nullptr && m_inputs[1] != nullptr) {
        m_output = m_inputs[0]->getOutput()  || m_inputs[1]->getOutput();
    }
    else{
        m_output = false; // Standardwert, wenn Eingänge nicht verbunden sind
    } 
    return m_output; // Platzhalter, wird nie aufgerufen
}

/**
 * Gibt den Zustand dieses OR-Gatters aus
 */
void OrGate::printState() const {
    std::cout << "OrGate" << std::endl;
}
