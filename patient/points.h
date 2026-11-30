#pragma once

//TODO

class Points
{
public:
    Points();
    Points(const double& amount);
    ~Points();

    void addPoints(const double& amount);
    void deductPoints(const double& amount);
    double redeem(const double& amount);
    
private:
    double m_amount;

};
