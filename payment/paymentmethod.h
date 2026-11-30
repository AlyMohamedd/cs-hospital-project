#pragma once

class PaymentMethod
{
public:
    enum Type
    {
        INVALID,
        CASH,
        CARD,
        WALLET
    };

public:
    PaymentMethod();
    PaymentMethod(const Type& type);
    virtual ~PaymentMethod();

    void setType(const Type& type);
    Type getType() const;

    virtual bool pay(const double& amount);

protected:
    Type m_type;

};
