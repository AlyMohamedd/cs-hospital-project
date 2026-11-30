#pragma once

#include "paymentmethod.h"

class Cash : public PaymentMethod
{
public:
    Cash();
    ~Cash();

    bool pay(const double& amount) override;

};
