#include "Component.h"

/**
 * Konstruktor der Component-Klasse
 * Initialisiert alle Attribute sicher
 */
Component::Component(std::string n)
{

}

void Component::connectInput(int index, std::shared_ptr<Component> source)
{
    // Prüfen, ob der Pin physisch am Gatter existiert
    if (index >= 0 && index < m_inputs.size())
    {
        m_inputs[index] = source;
    }
    else
    {
        std::cerr << "FEHLER: Pin " << index << " existiert nicht!" << std::endl;
    }
}

/**
 * Getter für den Ausgangswert
 */
bool Component::getOutput() const
{
    return m_output;
}

Component::~Component()
{

}
