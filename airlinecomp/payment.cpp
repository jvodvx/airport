#include "payment.h"
#include <sstream>

Payment::Payment(const std::string& id, double amount, Currency currency,
    const std::string& paymentMethod, const std::string& description)
    : Transaction(id, amount, currency, description), paymentMethod(paymentMethod) {
}

bool Payment::process() {
    // Симуляция обработки платежа
    if (validatePaymentDetails()) {
        status = TransactionStatus::COMPLETED;
        return true;
    }
    else {
        status = TransactionStatus::FAILED;
        return false;
    }
}

bool Payment::rollback() {
    if (status == TransactionStatus::COMPLETED) {
        status = TransactionStatus::CANCELLED;
        return true;
    }
    return false;
}

std::string Payment::getPaymentInfo() const {
    std::stringstream ss;
    ss << getTransactionInfo()
        << " | Method: " << paymentMethod;
    return ss.str();
}

bool Payment::validatePaymentDetails() const {
    // Простая валидация для демонстрации
    return !paymentMethod.empty() && amount > 0;
}