#include "ordermath.h"
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <limits>
#include <string>

int main()
{
    std::cout << "Master Key setzen: ";
    std::string masterPassword{getPassword()};

    std::cout << "Handel Budget eingeben: ";
    std::int64_t budget{ getValue() }; // Liest die Zahl ein (und bricht bei Buchstaben sofort ab)

    if (!valueCheck(budget)) // Prüft, ob Budget <= 0 ist
    {
        std::cout << "Fehler: Budget muss groesser als 0 sein.\n";
        return 1;
    }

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

   
    
std::int64_t orderValue{ calculateOrderValue(stockprice, stock) };
 std::int64_t remainingBudget{(budget-orderValue)};

    if (orderLimitCheck(orderValue, maxOrderLimit) && orderLimitCheck(orderValue, budget))
    {
        std::cout << "Orderlimit und Budget eingehalten.\n";
        std::cout << "Bitte Masterpasswort zur endgueltigen Freigabe eingeben: ";
        std::string confirmPassword{ getPassword() };

        if (isMasterPasswordValid(confirmPassword, masterPassword))
        {
            std::cout << "Order FREIGEGEBEN -- Auftrag wurde ausgefuehrt.\n"
            << "Verbleibendes Budget " << remainingBudget <<"€" << '\n';
        }
        else
        {
            std::cout << "Falsches Masterpasswort -- Order ABGELEHNT.\n";
        }
    }
    else
    {
        // Detaillierte Begründung, woran es gescheitert ist:
        if (!orderLimitCheck(orderValue, maxOrderLimit))
            std::cout << "Orderlimit ueberschritten, Order abgelehnt.\n";

        if (!orderLimitCheck(orderValue, budget))
            std::cout << "Budget ueberschritten, Order abgelehnt.\n";
    }

    return 0;
}