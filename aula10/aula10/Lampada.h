#ifndef LAMPADA_H
#define LAMPADA_H

#include <string>
#include <iostream>

class Lampada {
private:
    bool ligada;
    std::string cor;

public:
    Lampada();  // Construtor padrão

    void ligar();
    void desligar();
    void trocarCor(const std::string& novaCor);
    void mostrarEstado() const;
};

#endif
