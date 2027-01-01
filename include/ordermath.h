#pragma once
#include <cstdint>
#include <limits>
#include <string>

std::int64_t getValue();
std::int64_t calculateOrderValue(std::int64_t stockprice, std::int64_t stock);
bool valueCheck(std::int64_t value);
bool orderLimitCheck(std::int64_t orderValue, std::int64_t maxOrderLimit);
bool willMultiplyOverflow(std::int64_t a, std::int64_t b);
std::string getPassword();
bool isMasterPasswordValid(std::string_view input, std::string_view masterPassword);