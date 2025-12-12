#include "transaction.h"
#include <sstream>

Transaction::Transaction(const std::string& id, double amount, Currency currency,
    const std::string& description)
    : Identifiable(id), amount(amount), currency(currency), status(TransactionStatus::PENDING),
    transactionDate(DateTime(2024, 10, 15)), description(description) {
}

std::string Transaction::getTransactionInfo() const {
    std::stringstream ss;
    ss << "Transaction: " << id
        << " | Amount: " << amount << " " << currencyToString(currency)
        << " | Status: " << transactionStatusToString(status)
        << " | Date: " << transactionDate.toString();
    return ss.str();
}

double Transaction::convertAmount(Currency targetCurrency) const {
    double rate = getExchangeRate(currency, targetCurrency);
    return amount * rate;
}