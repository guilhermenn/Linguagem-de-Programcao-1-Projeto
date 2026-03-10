#ifndef CONTA_HPP
#define CONTA_HPP

class Conta {
protected:
    float saldoConta;

public:
    virtual void depositar(float valor) = 0;
    virtual void sacar(float valor) = 0;

    float getSaldo() const;
    void setSaldo(float saldo);
};

#endif  // CONTA_HPP