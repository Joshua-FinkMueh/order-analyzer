# Lastenheft – Simuliertes Handelssystem

**Projektname:** Order Analyzer  
**Projektbeginn:** Januar 2027  
**Geplanter Entwicklungshorizont:** 2027–2030 und darüber hinaus  
**Dokumentstatus:** Entwurf 0.1

## 1. Projektvision und Zielsetzung

### 1.1 Grundidee

Ziel des Projekts ist die schrittweise Entwicklung eines vollständigen, modular aufgebauten Handelssimulationssystems in C++.

Ausgangspunkt ist der bereits vorhandene Order Risk Analyzer. Dieser soll nicht als isoliertes Programm bestehen bleiben, sondern langfristig zu einem umfassenden System erweitert werden.

Das System soll unterschiedliche Handelskomponenten miteinander verbinden und eine realitätsnahe Simulation von Handelsabläufen ermöglichen.

Es wird keine Verbindung zu echten Börsen oder Handelsplätzen hergestellt. Sämtliche Marktteilnehmer, Orders, Handelsaktivitäten und Marktdaten werden innerhalb der eigenen Simulationsumgebung erzeugt und verarbeitet.

Das Projekt dient primär der persönlichen technischen Weiterbildung und soll gleichzeitig langfristig als eigenständige Trainings- und Simulationssoftware nutzbar sein.

### 1.2 Langfristige Produktziele

Das fertige System soll folgende Hauptkomponenten umfassen:

- Risk Management zur Bewertung und Freigabe von Orders.
- Order Management zur Verwaltung des gesamten Order-Lebenszyklus.
- Order Book zur Verwaltung von Kauf- und Verkaufsinteressen.
- Matching Engine zur automatisierten Zusammenführung passender Orders.
- Marktsimulation mit mehreren fiktiven Marktteilnehmern.
- Simulations- und Auswertungsfunktionen zur Analyse von Handelsabläufen.

Die einzelnen Komponenten sollen unabhängig voneinander entwickelt, getestet und später zu einem Gesamtsystem integriert werden können.

### 1.3 Technische Lernziele

Das Projekt verfolgt ausdrücklich nicht nur das Ziel, ein funktionierendes C++-Programm zu entwickeln.

Es soll langfristig ein umfassendes Verständnis moderner Computersysteme und ihrer technischen Zusammenhänge vermitteln.

Die wesentlichen technischen Entwicklungsbereiche sind:

**C++ und Software Engineering**
- Moderne C++-Programmierung
- Objektorientierte und generische Programmierung
- Speicherverwaltung und Objektlebenszyklen
- Datenstrukturen und Algorithmen
- Modularisierung und Softwarearchitektur
- Testing, Debugging und Qualitätssicherung

**Computerarchitektur**
- CPU-Aufbau und Instruktionsverarbeitung
- Register und Speicherhierarchien
- Cache-Architekturen und Datenlokalität
- RAM, virtueller Speicher und Adressräume
- Speicherlayout und Performance-Auswirkungen

**Betriebssysteme und Kernel**
- Linux-Systemarchitektur
- Prozesse, Threads und Scheduling
- System Calls und Kernel/User-Space-Übergänge
- Speicherverwaltung und Kernel-Grundlagen
- Verständnis und Analyse von Kernel-nahen Abläufen

**eBPF und Systembeobachtung**
- Grundlagen der eBPF-Architektur
- Entwicklung eigener eBPF-Programme
- Beobachtung von System- und Kernel-Ereignissen
- Analyse von Latenzen und Ressourcenverbrauch
- Verbindung von eBPF-Analysen mit der Handelssimulation

**Performance und Low-Latency Engineering**
- Profiling und Benchmarking
- Latenzmessung und statistische Auswertung
- Cache-Effizienz und Speicherzugriffe
- Synchronisation und Nebenläufigkeit
- Optimierung kritischer Verarbeitungspfade

Die technischen Konzepte sollen nicht nur theoretisch behandelt, sondern soweit sinnvoll direkt im Projekt angewendet und messbar gemacht werden.

## 2. Abgrenzung des Projekts

Das System ist eine eigenständige Trainings- und Handelssimulationssoftware.

Nicht Bestandteil des Projekts sind:

- Anbindung an echte Börsen oder Broker
- Ausführung realer Finanztransaktionen
- Verwaltung realen Kapitals
- Verarbeitung echter Kunden- oder Depotdaten

Die Simulation darf realitätsnahe Handelsmechanismen und Marktverhältnisse nachbilden, bleibt jedoch vollständig von realen Handelsplätzen getrennt.

## 3. Entwicklungsgrundsatz

Die Entwicklung erfolgt schrittweise und orientiert sich am jeweiligen technischen Wissensstand.

Neue Komponenten werden zunächst fachlich spezifiziert, anschließend konzeptionell geplant, implementiert, getestet und dokumentiert.

Performanceoptimierungen erfolgen auf Grundlage nachvollziehbarer Messungen und nicht durch unbegründete Annahmen.

Grundprinzip:

**Erst korrekt programmieren, dann verstehen, anschließend messen und optimieren.**