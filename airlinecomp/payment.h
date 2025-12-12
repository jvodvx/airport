#pragma once
#include <string>
#include "transaction.h"

class Payment : public Transaction {
private:
    std::string paymentMethod;
    std::string paymentDetails;

public:
    Payment(const std::string& id, double amount, Currency currency,
        const std::string& paymentMethod, const std::string& description = "");

    // Реализация виртуальных методов
    bool process() override;
    bool rollback() override;

    // Геттеры
    std::string getPaymentMethod() const { return paymentMethod; }
    std::string getPaymentDetails() const { return paymentDetails; }

    // Сеттеры
    void setPaymentDetails(const std::string& details) { paymentDetails = details; }

    // Специфичные методы
    std::string getPaymentInfo() const;
    bool validatePaymentDetails() const;
};