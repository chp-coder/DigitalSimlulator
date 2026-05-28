#include "AndGate.h"
#include <iostream>

/**
 * Konstruktor des AndGate
 * Der Name wird an die Basisklasse Component weitergegeben
 */
AndGate::AndGate(std::string n) : Component(n) {
    m_inputs.resize(2); // AND-Gatter hat 2 Eingänge
}

/**
 * Berechnet die AND-Logik:
 * output = inA AND inB (beide müssen true sein)
 * 
 * Die Methode speichert das Ergebnis und gibt es zurück.
 */
bool AndGate::evaluate()
{
    if (m_inputs[0] != nullptr && m_inputs[1] != nullptr) {
        m_output = m_inputs[0]->getOutput() && m_inputs[1]->getOutput();
    }
    else{
        m_output = false; // Standardwert, wenn Eingänge nicht verbunden sind
    } 
    return m_output; // Platzhalter, wird nie aufgerufen
}

/**
 * Gibt den Zustand dieses AND-Gatters aus
 */
void AndGate::printState() const {
    std::cout << "AndGate "<< std::endl;
}
