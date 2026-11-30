#pragma once

#include "patient.h"

class UninsuredPatient : public Patient
{
public:
    UninsuredPatient();
    UninsuredPatient(const std::string& name, const std::string& username,
        const std::string& password, const int& id, const double& debt);
    ~UninsuredPatient();

    bool makePayment(const PaymentMethod::Type& type, const double& amount) override;

};
