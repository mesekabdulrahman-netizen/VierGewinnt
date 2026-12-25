# Vier Gewinnt

## 1. Projektbeschreibung

Dieses Projekt ist ein Vier-Gewinnt-Spiel, das mit der Programmiersprache C++ entwickelt wurde.

Das Spiel kann mit 2 bis 4 Spielern gespielt werden. Jeder Spieler erhält einen eigenen Namen und ein eigenes Symbol. Ziel des Spiels ist es, als erster Spieler vier eigene Spielsteine horizontal, vertikal oder diagonal in eine Reihe zu bringen.

Das Programm läuft als Konsolenanwendung unter Windows.

## 2. Projektziele

Ziel des Projekts ist die Entwicklung eines funktionierenden Vier-Gewinnt-Spiels mit mehreren Spielern und zusätzlichen Funktionen.

Dabei sollten folgende Anforderungen umgesetzt werden:

- Unterstützung von 2 bis 4 Spielern
- Eingabe individueller Spielernamen
- Dynamische Anpassung der Spielfeldgröße
- Erkennung von horizontalen, vertikalen und diagonalen Siegen
- Erkennung eines Unentschiedens
- Speichern und Laden eines Spielstands
- Dauerhafte Speicherung der Highscores
- Überprüfung ungültiger Eingaben
- Fehlerbehandlung bei ungültigen oder beschädigten Speicherdateien

## 3. Funktionen

- **Mehrspieler-Modus:** Das Spiel kann mit 2, 3 oder 4 Spielern gespielt werden.
- **Spielernamen:** Jeder Spieler kann einen eigenen Namen eingeben.
- **Spielersymbole:** Die Spieler erhalten unterschiedliche Symbole (X, O, A und B).
- **Dynamisches Spielfeld:** Die Größe des Spielfelds wird automatisch an die Spieleranzahl angepasst.
- **Gewinnprüfung:** Das Programm überprüft horizontale, vertikale und diagonale Reihen.
- **Unentschieden:** Ein vollständig gefülltes Spielfeld ohne Gewinner wird als Unentschieden erkannt.
- **Speichern und Laden:** Ein laufendes Spiel kann gespeichert und später fortgesetzt werden.
- **Highscore-System:** Die Siege werden dauerhaft gespeichert und nach Anzahl der Siege sortiert.
- **Eingabeprüfung:** Ungültige Eingaben und volle Spalten werden erkannt und behandelt.

## 4. Technologien und Entwicklungsumgebung

- Programmiersprache: C++
- Entwicklungsumgebung: Microsoft Visual Studio 2022
- Betriebssystem: Windows
- Versionsverwaltung: Git und GitHub
- Projektverwaltung: Kanban

## 5. Starten des Spiels

1. Das GitHub-Projekt herunterladen oder klonen.
2. Die Datei `VierGewinnt.sln` mit Visual Studio 2022 öffnen.
3. Das Projekt erstellen (Build).
4. Das Programm mit Start ausführen.

## 6. Bedienung

1. Das Programm starten.
2. Im Hauptmenü eine Funktion auswählen.
3. Ein neues Spiel starten.
4. Die Anzahl der Spieler auswählen (2 bis 4).
5. Die Spielernamen eingeben.
6. Die Spieler setzen abwechselnd ihre Spielsteine in die gewünschten Spalten.
7. Wer zuerst vier gleiche Symbole in eine Reihe bringt, gewinnt.
8. Nach dem Spiel wird das Ergebnis angezeigt und der Highscore aktualisiert.
9. Mit der Eingabe 0 wird das Spiel gespeichert und man kehrt zum Menü zurück.
10. Menüpunkt 7 führt die automatischen Tests aus.

## 7. Spielfeldgrößen

| Spieleranzahl | Spalten | Reihen |
|---|---:|---:|
| 2 Spieler | 7 | 6 |
| 3 Spieler | 9 | 8 |
| 4 Spieler | 11 | 10 |

## 8. Spielregeln und Gewinnprüfung

Die Spieler setzen ihre Symbole abwechselnd in die Spalten des Spielfelds. Ein Spielstein fällt dabei auf den untersten freien Platz der ausgewählten Spalte.

Ein Spieler gewinnt, wenn er vier eigene Symbole in einer der folgenden Richtungen verbindet:

- Horizontal
- Vertikal
- Diagonal von links oben nach rechts unten
- Diagonal von rechts oben nach links unten

Wenn alle Felder belegt sind und kein Spieler gewonnen hat, endet das Spiel unentschieden.

## 9. Klassenübersicht

- **Player:** Verwaltet die Spielernamen und Spielsymbole.
- **Board:** Erstellt und verwaltet das Spielfeld.
- **Game:** Steuert den Spielablauf, den Spielerwechsel und die Spielregeln.
- **Highscore:** Speichert, lädt und sortiert die Spielergebnisse.

## 10. Speicherung

### Spielstand speichern und laden

Ein laufendes Spiel kann in einer Textdatei gespeichert werden. Die Datei enthält wichtige Informationen wie:

- Formatversion
- Anzahl der Spieler
- Spielernamen und Symbole
- Aktueller Spieler
- Spielfeldgröße
- Inhalt des Spielfelds

Beim Laden werden die gespeicherten Daten überprüft. Fehlerhafte oder ungültige Speicherdateien führen zu einer Fehlermeldung, damit das Programm nicht abstürzt.

### Highscore

Die Highscores werden dauerhaft in einer Textdatei gespeichert. Die Spieler werden nach der Anzahl ihrer Siege sortiert.Bei gleicher Anzahl wird alphabetisch sortiert. Auch nach einem Neustart des Programms bleiben die Ergebnisse erhalten.

## 11. Projektstruktur

- **src/** – Enthält die C++-Quelldateien (.cpp).
- **include/** – Enthält die Header-Dateien (.h).
- **data/** – Enthält Beispieldateien für Spielstände.
- **docs/** – Enthält Handout, Projektplanung und KI-Prompts.
- **tests/** – Enthält das Testprotokoll.

Weitere wichtige Dateien:

- **VierGewinnt.sln** – Visual-Studio-Projektmappe.
- **VierGewinnt.vcxproj** – Projektdatei von Visual Studio.
- **README.md** – Beschreibung und Dokumentation des Projekts.
- **.gitignore** – Legt fest, welche Dateien nicht zu GitHub hochgeladen werden.

## 12. Tests

Das Spiel wurde mit verschiedenen Testfällen überprüft.

Unter anderem wurden folgende Funktionen getestet:

- Start eines Spiels mit 2, 3 und 4 Spielern
- Richtige Spielfeldgrößen
- Spielerwechsel
- Gewinn durch horizontale, vertikale und diagonale Reihen
- Erkennung eines Unentschiedens
- Ungültige Eingaben
- Volle Spalten
- Speichern und Laden eines Spielstands
- Fehlerhafte und fehlende Speicherdateien
- Aktualisierung und Sortierung der Highscores

Die durchgeführten Tests und ihre Ergebnisse sind im Ordner **tests/** dokumentiert.

## 13. Agile Projektplanung

Das Projekt wurde nach einer agilen Vorgehensweise organisiert.

Die Aufgaben wurden in einem Product Backlog gesammelt und mithilfe eines Kanban-Boards verwaltet.

Das Kanban-Board enthält folgende Spalten:

- Backlog
- To Do
- In Arbeit
- Review/Test
- Erledigt

Die Arbeit wurde in Sprints organisiert. Die Sprint-Ziele wurden festgelegt und die Ergebnisse am Ende der Sprints überprüft.

Weitere Informationen befinden sich in `docs/Projektplanung.md`.

## 14. Git und GitHub

Für die Versionsverwaltung wurde GitHub verwendet.

Die wichtigsten Branches sind:

- **main:** Enthält den aktuellen Projektstand.
- **development:** Dient zur Weiterentwicklung und Integration.
- **feature/documentation:** Enthält Arbeiten an der Dokumentation und Projektstruktur.

Die Änderungen wurden mit aussagekräftigen Commit-Nachrichten gespeichert.

## 15. Bekannte Einschränkungen

- Das Spiel ist eine Konsolenanwendung und besitzt keine grafische Benutzeroberfläche.
- Zum Erstellen und Ausführen wird eine geeignete C++-Entwicklungsumgebung benötigt.

## 16. Mögliche Erweiterungen

- Grafische Benutzeroberfläche
- Spiel gegen einen Computergegner
- Weitere Spielmodi
- Zusätzliche Statistiken

## 17. Autor

Mese Abdulrahman – ITA