#pragma once

#include <string>
#include <iostream>
#include <vector>
#include <memory>
/**
 * Component (Basisklasse) - Abstraktion für alle Logikgatter
 * 
 * Diese Klasse kapselt die gemeinsamen Eigenschaften und Methoden aller Komponenten:
 * - Name des Bauteils
 * - Zwei Eingänge (inA, inB)
 * - Ein Ausgang (output)
 * 
 * Alle spezifischen Gatter (AndGate, OrGate, NotGate, etc.) erben von dieser Klasse
 * und müssen die reine virtuelle Methode update() implementieren.
 */
class Component {
    // Geschützte Attribute: Nur diese Klasse und ihre Abkömmlinge können darauf zugreifen
protected:
    std::vector<std::shared_ptr<Component>> m_inputs;
    bool m_output = false;

public:
    /**
     * Konstruktor: Initialisiert ein Bauteil mit Namen
     * @param n Der Name des Bauteils (z.B. "Haupt-AND", "Eingang-OR")
     */
    Component(std::string n);

    /**
     * Verbindet einen Eingang mit einem anderen Bauteil
     * @param index Der Index des Eingangs
     * @param source Das Quellbauteil
     */
    void connectInput(int index, std::shared_ptr<Component> source);

    /**
     * Gibt den aktuellen Ausgangswert zurück
     * @return true wenn output=1, false wenn output=0
     */
    bool getOutput() const;

    /**
     * Rein virtuelle Methode: evaluate()
     * Berechnet den Ausgang basierend auf den Eingängen.
     * Diese Methode MUSS von jeder abgeleiteten Klasse implementiert werden.
     * @return true wenn output=1, false wenn output=0
     */
    virtual bool evaluate() = 0;

    /**
     * Gibt den aktuellen Zustand des Bauteils aus
     */
    virtual void printState() const = 0;

    /**
     * Virtueller Destruktor: Sichert korrekte Cleanup-Reihenfolge bei Polymorphismus
     */
    virtual ~Component();
};
