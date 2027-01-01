# Entwicklungsroadmap – Simuliertes Handelssystem

**Projekt:** Order Analyzer  
**Planungszeitraum:** Januar 2027 – Dezember 2030  
**Status:** Entwurf 0.2  
**Planungsgrundsatz:** Ergebnisorientierte Meilensteine mit flexiblen Zeitfenstern

## 1. Grundsätzliche Planung

Die Entwicklung erfolgt parallel zum systematischen Aufbau der eigenen technischen Fähigkeiten.

Das Projekt ist langfristig angelegt. Die Zeitplanung dient als Orientierung und wird regelmäßig anhand des tatsächlichen Lernfortschritts, der beruflichen Belastung und des Masterstudiums überprüft.

Es gilt:

- Fachliche Anforderungen werden vor der Implementierung festgelegt.
- Neue technische Konzepte werden zunächst verstanden und anschließend angewendet.
- Jede abgeschlossene Entwicklungsstufe wird getestet und dokumentiert.
- Performanceoptimierungen erfolgen erst nach korrekter Implementierung und nachvollziehbaren Messungen.
- Neue Technologien werden nicht nur eingebaut, weil sie verfügbar sind, sondern wenn ihr Einsatz fachlich und technisch sinnvoll ist.

## 2. Entwicklungsphasen und Meilensteine

### Phase 1 – Fundament und Projektgrundlage

**Zeitraum:** Januar – Juni 2027

**Projektziel:** Aus dem bestehenden Order Risk Analyzer eine saubere, erweiterbare Grundlage für das spätere Handelssystem entwickeln.

Technische Schwerpunkte:
- C++-Grundlagen weiter vertiefen
- Funktionen, Datentypen und Datenstrukturen
- Structs, Klassen und Objektlebenszyklen
- Header- und Quelldateien
- Fehlerbehandlung und Eingabevalidierung
- Git, Debugging und automatisierte Tests
- Grundlagen von Linux, Speicher und Computerarchitektur

Projektmeilensteine:

**M1 – Bestandsaufnahme und Spezifikation**
- Bestehenden Programmcode analysieren.
- Fachliche Anforderungen und Schwachstellen dokumentieren.
- Lastenheft und Roadmap erstellen.
- Erste Anforderungen an die zukünftige Softwarearchitektur festhalten.

**M2 – Überarbeitung des Risk Analyzers**
- Bestehende Funktionen fachlich korrekt abbilden.
- Eingaben zuverlässig validieren.
- Berechnungen gegen ungültige Werte und Überläufe absichern.
- Verantwortlichkeiten im Programm sinnvoll trennen.
- Tests für zentrale Funktionen entwickeln.

**M3 – Technische Projektgrundlage**
- Sinnvolle Verzeichnis- und Modulstruktur etablieren.
- Kompilierung und Debugging zuverlässig einrichten.
- Testmöglichkeiten integrieren.
- Technische Dokumentation vervollständigen.

**M4 – Erweiterung zum Order Management**
- Orders als eigenständige Objekte beziehungsweise Datensätze verwalten.
- Orders erstellen und eindeutig identifizieren.
- Orderstatus und Lebenszyklus definieren.
- Orders ändern und stornieren.
- Zustandsübergänge nachvollziehbar testen.

**Abschlusskriterium Phase 1:**

Ein modularer, getesteter Order Risk Analyzer mit grundlegender Order-Verwaltung. Die Software soll eine tragfähige Basis für das spätere Order Book darstellen.

### Phase 2 – Order Book und Matching Engine

**Zeitraum:** Juli 2027 – Dezember 2028

**Projektziel:** Eine funktionierende Handelslogik entwickeln, die Kauf- und Verkaufsorders nach definierten Regeln verwaltet und zusammenführt.

Die Phase wird mit Blick auf den berufsbegleitenden Master flexibel geplant. Studieninhalte und praktische Laborarbeiten sollen, sofern sinnvoll, in das Projekt einfließen.

Technische Schwerpunkte:
- Fortgeschrittene C++-Programmierung
- Klassen, Datenstrukturen und Algorithmen
- STL und geeignete Container
- Speicherverwaltung und Objektlebenszyklen
- Algorithmenanalyse und Komplexität
- Tests und systematische Fehleranalyse
- Grundlagen von Nebenläufigkeit und Synchronisation

Projektmeilensteine:

**M5 – Order Book**
- Kauf- und Verkaufsseite verwalten.
- Preisstufen und Orderprioritäten abbilden.
- Preis-Zeit-Priorität implementieren.
- Orders hinzufügen, ändern und entfernen.
- Orderbuchzustände nachvollziehbar ausgeben.

**M6 – Matching Engine**
- Passende Kauf- und Verkaufsorders zusammenführen.
- Vollständige und teilweise Ausführungen abbilden.
- Restmengen korrekt im Order Book verwalten.
- Ausführungen und Statusänderungen dokumentieren.
- Grenzfälle systematisch testen.

**M7 – Simulierte Marktteilnehmer**
- Mehrere fiktive Marktteilnehmer einführen.
- Unterschiedliche Handelsstrategien modellieren.
- Kauf- und Verkaufsorders automatisch erzeugen.
- Interaktionen zwischen Marktteilnehmern simulieren.
- Handelsverläufe reproduzierbar machen.

**M8 – Integrierte Handelssimulation**
- Risk Management, Order Management und Matching Engine verbinden.
- Simulierte Handelsabläufe durchführen.
- Handelsdaten und Ergebnisse auswerten.
- Fehlerfälle und ungewöhnliche Marktsituationen untersuchen.

**Abschlusskriterium Phase 2:**

Eine funktionsfähige Handelssimulation mit mehreren Marktteilnehmern, einem Order Book und einer Matching Engine. Handelsabläufe müssen nachvollziehbar und reproduzierbar sein.

### Phase 3 – Linux, Kernel und eBPF

**Zeitraum:** 2029

**Projektziel:** Das Handelssystem um tiefgehende Systemanalyse und Kernel-nahe Beobachtungsmöglichkeiten erweitern.

Technische Schwerpunkte:
- Linux-Systemarchitektur
- Prozesse und Threads
- System Calls und User-/Kernel-Space
- Virtueller Speicher und Speicherverwaltung
- Scheduling und Synchronisation
- Kernel-Grundlagen
- eBPF-Architektur und Verifikation
- Systembeobachtung und Tracing

Projektmeilensteine:

**M9 – Linux-Systemanalyse**
- Ressourcenverbrauch des Handelssystems untersuchen.
- Prozess- und Threadverhalten analysieren.
- Speicherverbrauch und Systemaufrufe untersuchen.
- Systemgrenzen und Engpässe identifizieren.

**M10 – eBPF-Grundlagen**
- eBPF-Architektur verstehen.
- Erste eigene eBPF-Programme entwickeln.
- Geeignete Kernel-Ereignisse beobachten.
- Daten aus dem Kernel an User-Space-Anwendungen übermitteln.

**M11 – Systemmonitoring für die Handelssimulation**
- Relevante Systemereignisse erfassen.
- Laufzeit- und Ressourcenverhalten beobachten.
- Latenzen und auffällige Systemzustände analysieren.
- Ergebnisse mit dem Verhalten der Handelssimulation in Beziehung setzen.

**Abschlusskriterium Phase 3:**

Das Handelssystem kann mit geeigneten Linux- und eBPF-Werkzeugen systematisch beobachtet und analysiert werden. Kernel-nahe Zusammenhänge sind praktisch nachvollziehbar.

### Phase 4 – Low-Latency Engineering und Optimierung

**Zeitraum:** 2030 und darüber hinaus

**Projektziel:** Kritische Verarbeitungspfade verstehen, messen und gezielt optimieren.

Technische Schwerpunkte:
- CPU-Architektur und Instruktionsverarbeitung
- Cache-Hierarchien und Datenlokalität
- Speicherlayout und Allokationsverhalten
- Profiling und Benchmarking
- Nebenläufigkeit und Synchronisation
- Atomare Operationen und Lock-free-Konzepte
- Latenzverteilungen und statistische Auswertung
- Fortgeschrittene Compiler- und Performanceanalyse

Projektmeilensteine:

**M12 – Performance-Baseline**
- Kritische Verarbeitungspfade identifizieren.
- Ausgangsperformance messen.
- Benchmark-Szenarien definieren.
- Latenzen und Durchsatz dokumentieren.

**M13 – Performanceanalyse**
- Cache- und Speicherverhalten untersuchen.
- Allokationen und Datenstrukturen analysieren.
- Synchronisationskosten messen.
- CPU- und Systemengpässe identifizieren.

**M14 – Gezielte Optimierung**
- Optimierungen anhand von Messdaten auswählen.
- Änderungen einzeln implementieren.
- Vorher-Nachher-Messungen durchführen.
- Korrektheit und Stabilität nach jeder Optimierung überprüfen.

**M15 – Fortgeschrittene Systemoptimierung**
- Kritische Verarbeitungspfade weiterentwickeln.
- Nebenläufigkeitskonzepte untersuchen und praktisch anwenden.
- Geeignete Low-Latency-Techniken evaluieren.
- Ergebnisse technisch dokumentieren.

**Abschlusskriterium Phase 4:**

Ein messbar analysiertes und gezielt optimiertes Handelssystem. Die Performanceeigenschaften und die Auswirkungen wichtiger Architekturentscheidungen können technisch erklärt werden.

## 3. Zeitliche Belastung und Studienintegration

Die Projektarbeit wird nicht als zusätzliches, unabhängiges Vollzeit-Lernprogramm behandelt.

**Januar – Juni 2027**
- Schwerpunkt auf C++-Grundlagen und Projektfundament.
- Projektarbeit und tägliche C++-Übungen ergänzen sich.
- Ziel ist ein solides technisches Fundament vor dem Masterstart.

**Ab Juli 2027**
- Projektarbeit wird stärker mit dem Masterstudium verzahnt.
- Studieninhalte, Programmieraufgaben und Laborarbeiten können geeignete Projektbausteine werden.
- In besonders arbeitsintensiven Studienphasen darf die Projektentwicklung langsamer laufen.

**2028 – 2030**
- Weitere Planung anhand der tatsächlichen Studienbelastung.
- Qualität und Verständnis haben Vorrang vor einem starren Fertigstellungstermin.
- Meilensteine können bei Bedarf verschoben oder in kleinere Abschnitte unterteilt werden.

## 4. Qualitäts- und Abschlusskriterien

Jede größere Projektkomponente soll folgende Anforderungen erfüllen:

- Fachlich definierte Anforderungen.
- Nachvollziehbare technische Umsetzung.
- Kompilierung mit geeigneten Warnungen.
- Tests für reguläre und kritische Fälle.
- Debugging und Fehleranalyse.
- Git-Versionierung.
- Dokumentation der Architektur und relevanter Entscheidungen.

Bei Performanceoptimierungen kommen zusätzlich reproduzierbare Benchmarks und dokumentierte Messergebnisse hinzu.

## 5. Regelmäßige Überprüfung

Die Roadmap wird mindestens einmal pro Quartal überprüft.

Dabei werden folgende Fragen betrachtet:

1. Welche Meilensteine wurden abgeschlossen?
2. Welche technischen Fähigkeiten wurden tatsächlich aufgebaut?
3. Welche offenen Probleme bestehen?
4. Ist der Zeitplan angesichts der aktuellen Belastung realistisch?
5. Welche Anpassungen sind sinnvoll?

Ein Meilenstein gilt erst als abgeschlossen, wenn seine fachlichen und technischen Abschlusskriterien erfüllt sind.

## 6. Leitprinzip

Das Projekt soll nicht möglichst schnell fertiggestellt werden.

Es soll die schrittweise Entwicklung vom C++-Einsteiger zum selbstständig arbeitenden Systems Engineer unterstützen.

**Erst korrekt programmieren, dann verstehen, anschließend messen und optimieren.**

## 7. Quartalsziele 2027

Die Quartalsziele konkretisieren die Entwicklungsphasen und Meilensteine für das erste Projektjahr.

Sie dienen als operative Orientierung und werden zum Ende jedes Quartals überprüft.

### Q1 – Januar bis März 2027

**Schwerpunkt:** Bestandsaufnahme, Spezifikation und technische Grundlagen.

Projektziele:
- Bestehenden Order Risk Analyzer vollständig analysieren.
- Fachliche Schwachstellen und technische Verbesserungsmöglichkeiten dokumentieren.
- Lastenheft und Roadmap erstellen.
- Anforderungen an die zukünftige Softwarearchitektur sammeln.
- Überarbeitung des bestehenden Analyzers konzeptionell vorbereiten.
- Erste technische Strukturentscheidungen begründen.

Technische Lernziele:
- C++-Grundlagen weiter festigen.
- Structs, Referenzen und Funktionen vertiefen.
- Mehrdateienprojekte und Header-Strukturen verstehen.
- Debugging mit GDB weiterentwickeln.
- Grundlagen von Speicher, Datentypen und Computerarchitektur vertiefen.
- Git und saubere Versionsverwaltung konsequent einsetzen.

**Erwartetes Ergebnis:**

Eine abgeschlossene Bestandsaufnahme mit dokumentierten Anforderungen und einem klaren Konzept für die Überarbeitung des Analyzers.

### Q2 – April bis Juni 2027

**Schwerpunkt:** Überarbeitung des Analyzers und technische Projektgrundlage.

Projektziele:
- Risk-Analyzer-Funktionen überarbeiten.
- Eingabevalidierung und Fehlerbehandlung verbessern.
- Verantwortlichkeiten im Programm sinnvoll trennen.
- Zentrale Funktionen testen.
- Projektstruktur weiterentwickeln.
- Kompilierung und Debugging zuverlässig einrichten.
- Erste Grundlagen für die spätere Order-Verwaltung konzipieren.

Technische Lernziele:
- Klassen und Objektlebenszyklen verstehen und anwenden.
- Datenstrukturen und geeignete Container kennenlernen.
- RAII und Ressourcenverwaltung vertiefen.
- Testmethoden und systematische Fehleranalyse anwenden.
- Speicherverwaltung und Betriebssystemgrundlagen weiter vertiefen.

**Erwartetes Ergebnis:**

Ein überarbeiteter und getesteter Order Risk Analyzer mit einer tragfähigen technischen Projektgrundlage.

### Q3 – Juli bis September 2027

**Schwerpunkt:** Masterstart, Konsolidierung und Vorbereitung der nächsten Projektstufe.

Die tatsächliche Projektbelastung wird anhand des Studienbeginns und der beruflichen Situation festgelegt.

Projektziele:
- Bestehende Analyzer-Komponenten stabilisieren.
- Offene technische Probleme aus Q1 und Q2 bearbeiten