#pragma once
#include <string>

enum class TransactionStatus {
    PENDING,
    COMPLETED,
    FAILED,
    CANCELLED,
    REFUNDED
};

inline std::string transactionStatusToString(TransactionStatus status) {
    switch (status) {
    case TransactionStatus::PENDING: return "Pending";
    case TransactionStatus::COMPLETED: return "Completed";
    case TransactionStatus::FAILED: return "Failed";
    case TransactionStatus::CANCELLED: return "Cancelled";
    case TransactionStatus::REFUNDED: return "Refunded";
    default: return "Unknown";
    }
}