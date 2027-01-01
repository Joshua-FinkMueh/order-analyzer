#include "ordermath.h"
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <limits>
#include <string>   // für std::string, std::getline
#include <string_view>

std::int64_t getValue()
{
    std::int64_t x{};
    std::cin >> x;

    if (!std::cin)
    {
        std::cout << "Fehler: Bitte eine reine Zahl eingeben.\n";
        std::exit(EXIT_FAILURE);
    }

    return x;
}

std::int64_t calculateOrderValue(std::int64_t stockprice, std::int64_t stock)
{
    return stockprice * stock;
}

bool valueCheck(std::int64_t value)
{
    return value > 0;
}

bool willMultiplyOverflow(std::int64_t a, std::int64_t b)
{
    if (a <= 0 || b <= 0)
        return false;

    const std::int64_t maxVal{ std::numeric_limits<std::int64_t>::max() };
    return a > (maxVal / b);
}

bool orderLimitCheck(std::int64_t orderValue, std::int64_t maxOrderLimit)
{
    return orderValue <= maxOrderLimit;
}

std::string getPassword()
{
    std::string password{};
    std::getline(std::cin >> std::ws, password);

    if (!std::cin || password.empty())
    {
        std::cout << "Fehler: Ungueltige oder leere Passworteingabe.\n";
        std::exit(EXIT_FAILURE);
    }

    return password;
}

#include <string_view>

bool isMasterPasswordValid(std::string_view input, std::string_view masterPassword)
{
    return input == masterPassword;
}

