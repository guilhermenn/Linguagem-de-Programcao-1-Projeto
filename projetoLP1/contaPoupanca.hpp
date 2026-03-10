#ifndef CONTAPOUPANCA_HPP
#define CONTAPOUPANCA_HPP

#include "conta.hpp"

class ContaPoupanca : public Conta {
private:
    float taxaRendimento;

public:
    ContaPoupanca();
    void depositar(float valor) override;
    void sacar(float valor) override;

    float getTaxaRendimento() const;
    void setTaxaRendimento(float taxa);

    float getSaldo() const;
};

#endif  // CONTAPOUPANCA_HPP
