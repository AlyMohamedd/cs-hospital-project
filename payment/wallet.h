#pragma once

#include "paymentmethod.h"

class Wallet : public PaymentMethod
{
public:
    Wallet();
    Wallet(const double& funds);
    ~Wallet();

    double getFunds() const;

    bool addFunds(const double& amount);
    bool pay(const double& amount) override;

private:
    double m_funds;

};
