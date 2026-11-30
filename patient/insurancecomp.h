#pragma once

#include <string>

class InsuranceComp
{
public:
    InsuranceComp();
    InsuranceComp(const std::string& name, const double& rate);
    ~InsuranceComp();

    bool approve();
    
private:
    std::string m_name;
    double m_rate;

};
