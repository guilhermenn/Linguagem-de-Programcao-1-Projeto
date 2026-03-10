#ifndef CLIENTE_HPP
#define CLIENTE_HPP

#include <string>
#include "contaPoupanca.hpp"
#include "contaCorrente.hpp"

class Cliente {
private:
    std::string nome;
    std::string cpf;
    ContaPoupanca* poupanca;
    ContaCorrente* corrente;

public:
    Cliente();
    Cliente(const std::string& nome, const std::string& cpf, float saldoPoupanca, float saldoConta);
    ~Cliente();

    std::string getNome() const;
    void setNome(const std::string& nome);

    std::string getCPF() const;
    void setCPF(const std::string& cpf);

    ContaPoupanca* getPoupanca() const;
    ContaCorrente* getCorrente() const;
};

#endif  // CLIENTE_HPP