#pragma once

#include "patient.h"
#include "insurancecomp.h"

class InsuredPatient : public Patient
{
public:
    InsuredPatient();
    InsuredPatient(const std::string& name, const std::string& username,
        const std::string& password, const int& id, const double& debt,
        const int& insurance_num, const double& insurance_rate);
    ~InsuredPatient();

    void setInsuranceNum(const int& num);
    void setInsuranceRate(const double& rate);
    
    int getInsuranceNum() const;
    double getInsuranceRate() const;

    bool makePayment(const PaymentMethod::Type& type, const double& amount) override;

private:
    int m_insurance_num;
    double m_insurance_rate;
    InsuranceComp m_comp;

};
