#include <iostream>
#include "cliente.hpp"

int main() {
    // Criação do cliente João utilizando o construtor parametrizado
    Cliente joao("João", "123.456.789-00", 100.0, 200.0);

    // Impressão do saldo atual das contas
    std::cout << "Saldo da Conta Poupança: R$ " << joao.getPoupanca()->getSaldo() <<             std::endl;
    std::cout << "Saldo da Conta Corrente: R$ " << joao.getCorrente()->getSaldo() <<             std::endl;

    // Realização de um depósito nas contas
    joao.getPoupanca()->depositar(50.0);
    joao.getCorrente()->depositar(100.0);

    // Impressão do saldo atual das contas após o depósito
std::cout << "Saldo da Conta Poupança após depósito: R$ " << joao.getPoupanca()->getSaldo() << std::endl;
std::cout << "Saldo da Conta Corrente após depósito: R$ " << joao.getCorrente()->getSaldo() << std::endl;


    // Realização de um saque nas contas
    joao.getPoupanca()->sacar(30.0);
    joao.getCorrente()->sacar(250.0);

    // Impressão do saldo atual das contas após o saque
    std::cout << "Saldo da Conta Poupança após saque: R$ " << joao.getPoupanca()->getSaldo() << std::endl;
    std::cout << "Saldo da Conta Corrente após saque: R$ " << joao.getCorrente()->getSaldo() << std::endl;

    return 0;
}