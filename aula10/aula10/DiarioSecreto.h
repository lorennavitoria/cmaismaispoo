#ifndef DIARIOSECRETO_H
#define DIARIOSECRETO_H

#include <string>
#include <iostream>

class DiarioSecreto {
private:
    std::string dono;
    std::string senha;
    std::string texto;

public:
    DiarioSecreto(std::string nomeDono, std::string senhaDono);

    void escrever(const std::string& senhaTentativa, const std::string& novoTexto);
    void ler(const std::string& senhaTentativa);
};

#endif
