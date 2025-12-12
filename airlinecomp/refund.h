#pragma once
#include <string>
#include "transaction.h"

class Booking;

class Refund : public Transaction {
private:
    Booking* originalBooking;
    std::string refundReason;
    double refundAmount;
    bool isPartialRefund;
    bool simulateRefundProcessing() const;

public:
    Refund(const std::string& id, Booking* originalBooking, const std::string& refundReason,
        double refundAmount = 0.0, bool isPartialRefund = false);

    bool process() override;
    bool rollback() override;

    // Специфичные методы
    std::string getRefundInfo() const;
    double calculateRefundAmount() const;
    void processRefund();
};