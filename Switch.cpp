#include "Switch.h"

#include <iostream>

/**
 * Konstruktor des Switch
 * Der Name wird an die Basisklasse Component weitergegeben
 */
Switch::Switch(std::string n) : Component(n) {
    m_inputs.resize(0); // Switch-Gatter hat Keinen Eingang
}

void Switch::setState(bool state) {
    m_output = state;
}

/**
 * 
 * Die Methode speichert das Ergebnis und gibt es zurück.
 */
bool Switch::evaluate()
{
    return m_output;
}

/**
 * Gibt den Zustand dieses Switch-Gatters aus
 */
void Switch::printState() const {
    std::cout << "Switch" << std::endl;
}





