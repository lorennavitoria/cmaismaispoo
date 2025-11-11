#ifndef ROBO_H
#define ROBO_H

#include <string>
#include <iostream>

class Robo {
private:
    std::string nome;
    int energia; // 0 a 100

public:
    Robo(const std::string& nomeRobo);

    void executarTarefa(const std::string& tarefa);
    void recarregar();
    void status() const;
    int getEnergia() const { return energia; }

};

#endif
