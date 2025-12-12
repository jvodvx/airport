#pragma once
#include <string>
#include "identifiable.h"
#include "datetime.h"
#include "transaction_status.h"
#include "currency.h"

class Transaction : public Identifiable {
protected:
    double amount;
    Currency currency;
    TransactionStatus status;
    DateTime transactionDate;
    std::string description;

public:
    Transaction(const std::string& id, double amount, Currency currency,
        const std::string& description = "");

    // Виртуальные методы для переопределения в производных классах
    virtual bool process() = 0;
    virtual bool rollback() = 0;

    // Геттеры
    double getAmount() const { return amount; }
    Currency getCurrency() const { return currency; }
    TransactionStatus getStatus() const { return status; }
    DateTime getTransactionDate() const { return transactionDate; }
    std::string getDescription() const { return description; }

    // Сеттеры
    void setStatus(TransactionStatus newStatus) { status = newStatus; }
    void setDescription(const std::string& desc) { description = desc; }

    // Методы
    virtual std::string getTransactionInfo() const;
    double convertAmount(Currency targetCurrency) const;

    virtual ~Transaction() = default;
};