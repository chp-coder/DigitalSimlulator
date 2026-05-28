#include "XorGate.h"
#include <iostream>

/**
 * Konstruktor des XorGate
 * Der Name wird an die Basisklasse Component weitergegeben
 */
XorGate::XorGate(std::string n) : Component(n) {
    m_inputs.resize(2); // XOR-Gatter hat 2 Eingänge
}

/**
 * Berechnet die XOR-Logik:
 * output = inA XOR inB = (inA && !inB) || (!inA && inB)
 * 
 * Bedeutung: Ausgabe ist 1, wenn die Eingänge unterschiedlich sind
 * A | B | XOR
 * ---------
 * 0 | 0 | 0
 * 0 | 1 | 1
 * 1 | 0 | 1
 * 1 | 1 | 0
 */
bool XorGate::evaluate()
{
    if (m_inputs[0] != nullptr && m_inputs[1] != nullptr) {
        m_output = (m_inputs[0]->getOutput()  && !m_inputs[1]->getOutput()) || (!m_inputs[0]->getOutput() && m_inputs[1]->getOutput());
    }
    else{
        m_output = false; // Standardwert, wenn Eingänge nicht verbunden sind
    } 
    return m_output; // Platzhalter, wird nie aufgerufen
}

/**
 * Gibt den Zustand dieses XOR-Gatters aus
 */
void XorGate::printState() const {
    std::cout << "XorGate" << std::endl;
}
