#include "ordermath.h"
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <limits>

int main()
{
    std::cout << "Aktienanzahl eingeben: ";
    std::int64_t stock{ getValue() }; // Liest die Zahl ein (und bricht bei Buchstaben sofort ab)

    if (!valueCheck(stock)) // Prüft, ob stock <= 0 ist
    {
        std::cout << "Fehler: Aktienanzahl muss groesser als 0 sein.\n";
        return 1;
    }

     std::cout << "Aktienpreis eingeben: ";
    std::int64_t stockprice{ getValue() }; // Liest die Zahl ein (und bricht bei Buchstaben sofort ab)

    if (!valueCheck(stockprice)) // Prüft, ob stockprice < 0 ist
    {
        std::cout << "Fehler: Aktienpreis muss groesser als 0 sein.\n";
        return 1;
    }

    std::cout << "Maximales Orderlimit eingeben: ";
    std::int64_t maxOrderLimit{ getValue() }; // Liest die Zahl ein (und bricht bei Buchstaben sofort ab)

    if (!valueCheck(maxOrderLimit)) // Prüft, ob MAx OrderLimit < 0 ist
    {
        std::cout << "Fehler: Orderlimit: muss groesser als 0 sein.\n";
        return 1;
    }

    
    if (willMultiplyOverflow(stockprice,stock))
    {
        std::cout << "Fehler: Überschreitung Ausgabewert";
        return 1;
    }
    

    std::int64_t orderValue(calculateOrderValue(stockprice, stock));

    if (orderLimitCheck(orderValue, maxOrderLimit))
    {
        std::cout << "Order kann durchgefüjrt werden\n";
    }

    else 
    {
        std::cout << "Orderlimit ueberschritten, Order abgelehnt\n";
    
    }
    
    return 0;

}