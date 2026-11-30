#pragma once

#include <string>
#include <ctime>
#include <iomanip>
#include <sstream>
#include "paymentmethod.h"

class Card : public PaymentMethod
{
public:
    Card();
    Card(const unsigned long& num, const unsigned int& cvv,
        const std::string& exp_date, const double& funds);
    ~Card();

    // TODO: Should this have a addFunds() method?
    
    void setNum(const unsigned long& num);
    void setCVV(const unsigned int& cvv);
    void setExpDate(const std::string& date);

    unsigned long getNum() const;
    unsigned int getCVV() const;
    std::string getExpDate() const;

    bool pay(const double& amount) override;

private:
    double m_funds;
    unsigned long m_num;
    unsigned int m_cvv;
    std::string m_exp_date;

};
