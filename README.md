# Vier Gewinnt

## Beschreibung
Dieses Projekt ist ein Vier-Gewinnt-Spiel, das mit C++ entwickelt wurde.

Das Spiel kann mit 2 bis 4 Spielern gespielt werden.

## Funktionen
- 2 bis 4 Spieler mit eigenen Namen
- Unterschiedliche Spielfeldgroessen
- Gewinn durch horizontale, vertikale und diagonale Reihen
- Erkennung eines Unentschiedens
- Speichern und Laden eines Spielstands
- Highscore-System
- Ueberpruefung ungueltiger Eingaben

## Technologien
- Programmiersprache: C++
- Entwicklungsumgebung: Visual Studio 2022

## Starten des Spiels
1. Die Datei `VierGewinnt.sln` mit Visual Studio 2022 oeffnen.
2. Das Projekt erstellen (Build).
3. Das Programm starten (Start).

## Spielregeln
Die Spieler setzen abwechselnd ihre Symbole in das Spielfeld.
Wer zuerst vier gleiche Symbole in eine Reihe bringt, gewinnt.

## Autor
Mese Abdulrahman- ITA

## Bedienung
1. Das Programm starten.
2. Im Hauptmeneu eine Funktion auswaehlen.
3. Ein neues Spiel starten.
4. Die Anzahl der Spieler auswaehlen (2 bis 4).
5. Die Spielernamen eingeben.
6. Abwechselnd Spielsteine in die Spalten setzen.
7. Vier gleiche Symbole in eine Reihe bringen, um zu gewinnen.

## Spielfeldgroessen
- 2 Spieler: 7 Spalten × 6 Reihen
- 3 Spieler: 9 Spalten × 8 Reihen
- 4 Spieler: 11 Spalten × 10 Reihen

## Klassenuebersicht
- **Player:** Verwaltet Namen und Symbole der Spieler.
- **Board:** Erstellt und verwaltet das Spielfeld.
- **Game:** Steuert den Spielablauf und die Spielregeln.
- **Highscore:** Speichert und sortiert die Siege.

## Speicherung
Der Spielstand wird in einer Textdatei gespeichert und kann spaeter geladen werden.
Die Highscores werden ebenfalls dauerhaft gespeichert.

## Bekannte Einschraenkungen
Das Spiel ist ein Konsolenprogramm und benoetigt eine C++-Entwicklungsumgebung.

##Projektstruktur
src/ – Enthält die C++-Quelldateien (.cpp).
include/ – Enthält die Header-Dateien (.h).
data/ – Enthält Beispieldateien für Spielstände.
docs/ – Enthält die Projektdokumentation und KI-Prompts.
tests/ – Enthält das Testprotokoll.

##Tests
Das Spiel wurde mit verschiedenen Testfällen überprüft. Dabei wurden unter anderem die Spieleranzahl, die Spielfeldgrößen, die Spielregeln, das Speichern und Laden sowie die Highscore-Funktion getestet.

Die Testergebnisse sind im Ordner tests/ dokumentiert.


