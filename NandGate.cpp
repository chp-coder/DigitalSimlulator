#include "NandGate.h"
#include <iostream>

/**
 * Konstruktor des NandGate
 * Erstellt interne AndGate- und NotGate-Instanzen mit aussagekräftigen Namen
 * 
 * Wichtig: Wir rufen auch den Konstruktor der Basisklasse auf
 */
NandGate::NandGate(std::string n) : Component(n) {
    m_inputs.resize(2); // NAND-Gatter hat 2 Eingänge
}

/**
 * evaluate(): Der polymorphe Kern
 * 
 * Berechnet NAND = NOT(AND):
 * 1. AND-Gatter mit beiden Eingängen berechnen (evaluate)
 * 2. Ergebnis des AND an das NOT-Gatter weitergeben
 * 3. NOT-Gatter evaluieren
 */
bool NandGate::evaluate() {
    if (m_inputs[0] != nullptr && m_inputs[1] != nullptr) {
        m_output = !(m_inputs[0]->getOutput()  && m_inputs[1]->getOutput());
    }
    else{
        m_output = false; // Standardwert, wenn Eingänge nicht verbunden sind
    } 
    return m_output; 
}

/**
 * printState(): Gibt den kompletten Zustand des NAND-Gatters aus
 */
void NandGate::printState() const {
    std::cout << "NandGate" << std::endl;
}
