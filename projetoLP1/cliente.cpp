#include <iostream>
#include "cliente.hpp"

Cliente::Cliente() {
    poupanca = new ContaPoupanca();
    corrente = new ContaCorrente();
}

Cliente::Cliente(const std::string& nome, const std::string& cpf, float saldoPoupanca, float saldoConta) : Cliente() {
    this->nome = nome;
    this->cpf = cpf;
    poupanca->setSaldo(saldoPoupanca);
    corrente->setSaldo(saldoConta);
}

Cliente::~Cliente() {
    delete poupanca;
    delete corrente;
}

std::string Cliente::getNome() const {
    return nome;
}

void Cliente::setNome(const std::string& nome) {
    this->nome = nome;
}

std::string Cliente::getCPF() const {
    return cpf;
}

void Cliente::setCPF(const std::string& cpf) {
    this->cpf = cpf;
}

ContaPoupanca* Cliente::getPoupanca() const {
    return poupanca;
}

ContaCorrente* Cliente::getCorrente() const {
    return corrente;
}