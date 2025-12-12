#include <iostream>
#include "datetime.h"
#include "person.h"
#include "aircraft.h"
#include "model.h"
#include "maintenance.h"
#include "aircraft_map.h"
#include "transaction.h"
#include "payment.h"
#include "refund.h"
class TestPerson : public Person {
public:
    TestPerson(const std::string& id, const std::string& first,
        const std::string& last, const std::string& email = "")
        : Person(id, first, last, email) {
    }
    std::string getDetails() const override {
        return "Test Person: " + getFullName();
    }
};

int main() {
    try {
        // Тестирование базовых классов
        DateTime dt(2024, 10, 15, 14, 30);
        std::cout << "DateTime: " << dt.toString() << std::endl;

        TestPerson person("ID001", "John", "Doe", "john.doe@email.com");
        std::cout << "Person: " << person.getDetails() << std::endl;

        // Тестирование Aircraft
        AircraftModel boeingModel("Boeing 737", "Boeing", 180, 20000, 5000.0, AircraftType::COMMERCIAL);
        Aircraft aircraft("AC001", "N12345", &boeingModel);

        std::cout << "\nAircraft: " << aircraft.getAircraftInfo() << std::endl;

        // Тестирование Seat
        Seat seat("1A", SeatClass::BUSINESS, true, false, 2.5);
        std::cout << "Seat: " << seat.getSeatInfo() << std::endl;
        std::cout << "Seat price ($100 base): $" << seat.calculateBasePrice(100.0) << std::endl;

        // Тестирование Maintenance
        Maintenance maintenance("M001", &aircraft, MaintenanceType::ROUTINE, DateTime(2024, 10, 20), "Routine check");
        std::cout << "Maintenance: " << maintenance.getMaintenanceDetails() << std::endl;

        std::cout << "\nSUCCESS: domain/aircraft completed!" << std::endl;

        // Тестирование Transaction
        Transaction* transaction = nullptr; // Абстрактный класс

        // Тестирование Payment
        Payment payment("PAY001", 500.0, Currency::USD, "Credit Card", "Flight booking payment");
        std::cout << "Payment created: " << payment.getPaymentInfo() << std::endl;

        // Обработка платежа
        bool paymentResult = payment.process();
        std::cout << "Payment processed: " << (paymentResult ? "Success" : "Failed") << std::endl;
        std::cout << "Payment after processing: " << payment.getPaymentInfo() << std::endl;

        // Конвертация валюты
        double amountInEUR = payment.convertAmount(Currency::EUR);
        std::cout << "Amount in EUR: " << amountInEUR << std::endl;

        // Тестирование Refund
        Refund refund("REF001", nullptr, "Customer request", 250.0, true);
        std::cout << "Refund created: " << refund.getRefundInfo() << std::endl;

        // Обработка возврата
        bool refundResult = refund.process();
        std::cout << "Refund processed: " << (refundResult ? "Success" : "Failed") << std::endl;
        std::cout << "Refund after processing: " << refund.getRefundInfo() << std::endl;

        std::cout << "\nSUCCESS: domain/finance completed!" << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}