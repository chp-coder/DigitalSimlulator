#include "NotGate.h"
#include <iostream>

/**
 * Konstruktor des NotGate
 * Der Name wird an die Basisklasse Component weitergegeben
 */
NotGate::NotGate(std::string n) : Component(n) {
    m_inputs.resize(1); // NOT-Gatter hat 1 Eingang
}

/**
 * Berechnet die NOT-Logik:
 * output = NOT inA
 * 
 * Die Methode speichert das Ergebnis und gibt es zurück.
 */
bool NotGate::evaluate()
{
    if (m_inputs[0] != nullptr) {
        m_output = !m_inputs[0]->getOutput() ;
    }
    else{
        m_output = false; // Standardwert, wenn Eingänge nicht verbunden sind
    } 
    return m_output; // Platzhalter, wird nie aufgerufen
}

/**
 * Gibt den Zustand dieses NOT-Gatters aus
 */
void NotGate::printState() const {
    std::cout << "NotGate" << std::endl;
}





