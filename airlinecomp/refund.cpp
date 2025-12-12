#include "refund.h"
#include "booking.h"
#include "transaction_exc.h"  
#include <sstream>

Refund::Refund(const std::string& id, Booking* originalBooking, const std::string& refundReason,
    double refundAmount, bool isPartialRefund)
    : Transaction(id, refundAmount, Currency::USD, "Refund"),
    originalBooking(originalBooking), refundReason(refundReason),
    refundAmount(refundAmount), isPartialRefund(isPartialRefund) {

    if (!originalBooking) {
        throw TransactionFailedException("Original booking is required for refund");
    }

    if (refundReason.empty()) {
        throw TransactionFailedException("Refund reason cannot be empty");
    }
}

bool Refund::process() {
    if (status != TransactionStatus::PENDING) {
        throw TransactionFailedException("Refund already processed");
    }

    processRefund();

    // Проверка, что сумма возврата корректна
    double calculatedAmount = calculateRefundAmount();
    if (calculatedAmount <= 0) {
        throw TransactionFailedException("Invalid refund amount: " + std::to_string(calculatedAmount));
    }

    // Симуляция обработки возврата
    bool refundSuccess = simulateRefundProcessing();

    if (refundSuccess) {
        status = TransactionStatus::COMPLETED;
        std::cout << "Refund processed successfully: " << id << std::endl;
        return true;
    }
    else {
        status = TransactionStatus::FAILED;
        throw TransactionFailedException("Refund processing failed for transaction " + id);
    }
}

bool Refund::rollback() {
    if (status == TransactionStatus::COMPLETED) {
        status = TransactionStatus::FAILED;
        return true;
    }
    return false;
}

std::string Refund::getRefundInfo() const {
    std::stringstream ss;
    ss << getTransactionInfo()
        << " | Reason: " << refundReason
        << " | Type: " << (isPartialRefund ? "Partial" : "Full");
    return ss.str();
}

double Refund::calculateRefundAmount() const {
    if (originalBooking && !isPartialRefund) {
        return originalBooking->getTotalPrice();
    }
    return refundAmount;
}

void Refund::processRefund() {
    refundAmount = calculateRefundAmount();
    amount = refundAmount;
}

bool Refund::simulateRefundProcessing() const {
    if (!originalBooking) {
        return false;
    }

    if (refundAmount > originalBooking->getTotalPrice()) {
        return false;
    }

    return true; 
}