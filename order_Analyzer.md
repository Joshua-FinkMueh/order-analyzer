# Order Risk Analyzer (C++)

Ein schlankes Konsolenprogramm in C++ zur Vorab-Risikoprüfung von Aktienorders. Das Programm berechnet den Gesamtwert einer Order, gleicht ihn mit dem verfügbaren Handelsbudget sowie einem maximalen Orderlimit ab, gibt gültige Orders erst nach erneuter Bestätigung durch einen zuvor gesetzten Master Key frei und zeigt das verbleibende Restbudget an.

## Benötigte Eingaben (in Programmreihenfolge)

Alle Geldbeträge werden als exakte Ganzzahlen (`std::int64_t`) verarbeitet, um Rundungsfehler von Gleitkommazahlen zu vermeiden:

1. **Master Key (`std::string`):** Zu Programmbeginn festgelegtes Passwort für die spätere Orderfreigabe *(Hinweis: Es handelt sich hierbei um eine reine Lernsimulation – das Passwort wird unverschlüsselt im Klartext im Arbeitsspeicher gehalten und stellt keine echte Sicherheits-Authentifizierung dar)*.
2. **Handelsbudget (`std::int64_t`):** Verfügbares Gesamtkapital für den Handel (ganze Zahl > 0).
3. **Aktienanzahl (`std::int64_t`):** Anzahl der zu handelnden Wertpapiere (ganze Zahl > 0).
4. **Aktienpreis (`std::int64_t`):** Preis pro Aktie (ganze Zahl > 0).
5. **Maximales Orderlimit (`std::int64_t`):** Maximal zulässiger Einzel-Orderwert (ganze Zahl > 0).
6. **Passwort-Bestätigung (`std::string`):** Erneute Eingabe des Master Keys zur endgültigen Freigabe, sofern Budget- und Limit-Prüfung bestanden wurden.

## Durchgeführte Prüfungen

- **Typ- & Stream-Prüfung (`!std::cin` / `std::ws` / `empty()`):** Erkennt ungültige Zahleneingaben (z. B. reine Buchstaben oder Sonderzeichen) und beendet das Programm kontrolliert (`EXIT_FAILURE`). Bei Passworteingaben überspringt `std::ws` führende Whitespace-Zeichen und leere Zeilen, bevor `std::getline()` die vollständige Eingabe einliest. Dadurch wird eine leere Zeile nicht unmittelbar als Passwort übernommen. Bei einem Streamfehler oder einem dennoch leeren String (`empty()`) wird das Programm ebenfalls beendet.
- **Plausibilitätsprüfung (> 0):** Stellt über `valueCheck()` unmittelbar nach jeder Zahleneingabe sicher, dass Handelsbudget, Aktienanzahl, Aktienpreis und maximales Orderlimit strikt positiv sind.
- **Überlaufschutz vor der Multiplikation:** Prüft über `willMultiplyOverflow()` vor der Berechnung (`stockprice * stock`), ob das Produkt den zulässigen Wertebereich von `std::int64_t` überschreiten würde (`a > maxVal / b`), um Undefined Behavior durch Ganzzahl-Überlauf zu verhindern.
- **Kombinierte Budget- & Limit-Prüfung (`<=` und `&&`):** Prüft über `orderLimitCheck()`, ob der berechnete Orderwert sowohl innerhalb des maximalen Orderlimits als auch innerhalb des verfügbaren Handelsbudgets liegt.
- **Zweistufige Master-Key-Freigabe:** Fordert bei bestandenen Risikoprüfungen erneut das Passwort an, vergleicht es über `isMasterPasswordValid()` mit dem initial gesetzten Master Key (`==`) und berechnet im Erfolgsfall das verbleibende Restbudget (`budget - orderValue`).

## Kompilieren und Ausführen

Das Projekt ist als Multi-File-Programm aufgebaut (`main.cpp`, `ordermath.h`, `ordermath.cpp`) und wird mit folgendem GCC-Befehl unter dem C++20-Standard kompiliert:

```bash
g++ -std=c++20 -Wall -Wextra -pedantic-errors main.cpp ordermath.cpp -o order
./order