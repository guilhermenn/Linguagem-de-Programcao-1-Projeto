#include <iostream>
#include "contaPoupanca.hpp"

ContaPoupanca::ContaPoupanca() {
    taxaRendimento = 0.05;  // Taxa de rendimento de 5%
}

void ContaPoupanca::depositar(float valor) {
    saldoConta += (valor + (valor * taxaRendimento));
}

void ContaPoupanca::sacar(float valor) {
    if (valor <= saldoConta) {
        saldoConta -= valor;
    } else {
        std::cout << "Saldo insuficiente para saque." << std::endl;
    }
}

float ContaPoupanca::getTaxaRendimento() const {
    return taxaRendimento;
}

float ContaPoupanca::getSaldo() const {
    return saldoConta;
}

void ContaPoupanca::setTaxaRendimento(float taxa) {
    taxaRendimento = taxa;
}