#include <iostream>
#include "contaCorrente.hpp"

ContaCorrente::ContaCorrente() {
    taxaSaque = 0.05;  // Taxa de saque de 5%
}

void ContaCorrente::depositar(float valor) {
    saldoConta += valor;
}

void ContaCorrente::sacar(float valor) {
    float saldoDisponivel = saldoConta - (saldoConta * taxaSaque);
    if (valor <= saldoDisponivel) {
        saldoConta -= (valor + (valor * taxaSaque));
    } else {
        std::cout << "Saldo insuficiente para saque." << std::endl;
    }
}

float ContaCorrente::getTaxaSaque() const {
    return taxaSaque;
}

float ContaCorrente::getSaldo() const {
    return saldoConta;
}

void ContaCorrente::setTaxaSaque(float taxa) {
    taxaSaque = taxa;
}
