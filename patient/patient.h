#pragma once

#include <string>
#include <vector>

#include "points.h"
#include "../drug.h"
#include "../payment/card.h"
#include "../payment/cash.h"
#include "../payment/wallet.h"

class Patient
{
public:
    Patient();
    Patient(const std::string& name, const std::string& username,
        const std::string& password, const int& id, const double& debt);
    ~Patient();

    void setName(const std::string& name);
    void setUserName(const std::string& username);
    void setPassword(const std::string& password);
    void setID(const int& id);
    void setDebt(const double& debt);

    std::string getName() const;
    std::string getUsername() const;
    std::string getPassword() const;
    int getID() const;
    double getDebt() const;

    void addPoints(const double& amount);
    virtual bool makePayment(const PaymentMethod::Type& type, const double& amount);
    bool updateReservation();

protected:
    std::string m_name;
    std::string m_username;
    std::string m_password;
    int m_id;
    double m_debt;

    Points m_points;
    std::vector<Card> m_cards;
    Wallet m_wallet;
    Cash m_cash;

    // std::vector<Reservation*> m_reservations // TODO

};
