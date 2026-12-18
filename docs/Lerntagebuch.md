# Lerntagebuch

## Coaching 03.12.2026

### Planung

- GitHub einrichten.
- GitHub Codespaces einrichten und testen
- Product Backlog erstellen
- Anforderungen und Nebenbedingungen des Projekts definieren.


### Herausforderungen

- Keine bisherigen Erfahrungen mit GitHub
- Unsicherheiten bei der Einschätzung des Projektumfangs
- Schwierigkeiten bei der Festlegung sinnvoller Anforderungen und Nebenbedingungen

### Lösungsansätze

- Einarbeitung in GitHub
- Einschränkung des Packproblems auf zwei Dimensionen, um den Projektumfang überschaubar zu halten
- Aufteilung des Projects in kleinere Aufgaben mithilfe eines Product Backlogs

### Ergebnisse

- GitHub-Repository erfolgreich aufgesetzt
- Entwicklungsumgebung in GitHub Codespaces eingerichtet und erfolgreich getestet
- Product Backlog mit ersten Aufgaben erstellt
- Grundlegende Projektidee festgelegt
- Anforderungen und Rahmenbedingungen erfolgreich festgelegt


## Coaching 10.12.2026

### Planung

- Headerdatei für Pakete erstellen
- Headerdatei für Container erstellen
- Strukturen testen
- Backlog aktualisieren

### Herausforderungen

- Umgang mit Headerdateien und Include Guards
- Initialisierung eines Arrays aus Structs
- Zugriff auf einzelne Eigenschaften eines Pakets
- Fehler beim Kompilieren aufgrund eines falschen Dateipfads

### Lösungsansätze

- Aufteilung des Programms in separate Headerdateien
- Schritweises Testen der Paket-Datenstruktur
- Verwendung von Testdaten zur Überprüfung der Funktionalität
- Korrektur des Dateipfads beim Kompilieren

### Ergebnisse

- Paket und Container Datenstruktur erstellt
- Datenstrukturen auf GitHub raufgeladen
- Backlog aktualisiert


## Coaching 17.12.2026

### Planung

- Datenstruktur für Container fertigstellen
- Mit dem Einlesen von Daten beginnen
- Backlog aktualiesieren

### Herausforderungen

- Speicherung und Verwaltung von Paketen innerhalb eines Containers
- Umgang mit  Dateipointern und Speicheradressen
- Einlesen von CSV-Dateien mit Spaltenüberschriften

### Lösungsansätze

- Erweiterung der Container Struktur um ein Paket Array
- Verwendung von separaten CSV-Dateien für Container und Pakete
- Verwendung von fopen, fascanf und fclose zum einlesen von Daten


### Ergebnisse

- Container Datenstruktur erfolgreich üerarbeitet und getestet
- CSV-Dateien für Container und Pakete erstellt
- Containerdaten aud einer CSV-Datei gelesen
- Erstes Paket aus einer CSV-Datei gelesen

## Coaching 18.12.2026

### Planung

- Einlesen der CSV-Dateien fertigstellen
- Überprüfung der Containergrenzen implementieren
- Mit der Überprüfung von Paketüberschneidungen beginnen

### Herausforderungen

- Einlesen einer unbekannten Anzahl von Paketen
- Berechnung der Paketgrenzen und Überschneidungen
- Kompilierung meherer Quelldateien

### Lösungsansätze

- While Schleife zum Einlesen der Pakete
- Aufteilung der Programmlogik in packing.h und packing.c
- Berechnung der Paketkanten anhand ihrer Koordinaten und Abmessungen
- Anpassung der tasks.json und Erstellung einer launch.json

### Ergebnisse

- Einlesen der Container- und Paketdaten aus einer CSV-Datei war erfolgreich
- Funktion checkBounds (für die Kontrolle, dass es innerhalb eines Containers ist) erstellt und getestet
- Funktion checkOverlap erstellt und ersten Test gemacht
- Kompilierung und Ausführung des Programms eingerichtet