#ifndef CONTACORRENTE_HPP
#define CONTACORRENTE_HPP

#include "conta.hpp"

class ContaCorrente : public Conta {
private:
    float taxaSaque;

public:
    ContaCorrente();
    void depositar(float valor) override;
    void sacar(float valor) override;

    float getTaxaSaque() const;
    void setTaxaSaque(float taxa);

    float getSaldo() const;
};

#endif  // CONTACORRENTE_HPP
