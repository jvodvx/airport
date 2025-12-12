#pragma once
#include <string>

class Identifiable {
protected:
    std::string id;

public:
    Identifiable(const std::string& id);

    // Изменяем на виртуальный метод с реализацией по умолчанию
    virtual std::string getId() const { return id; }

    virtual ~Identifiable() = default;
};