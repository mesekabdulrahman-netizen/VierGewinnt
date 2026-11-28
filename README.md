Vier Gewinnt
Beschreibung
Dieses Projekt ist ein Vier-Gewinnt-Spiel, das mit C++ entwickelt wurde.

Das Spiel kann mit 2 bis 4 Spielern gespielt werden.

Funktionen
2 bis 4 Spieler mit eigenen Namen
Unterschiedliche Spielfeldgrößen
Gewinn durch horizontale, vertikale und diagonale Reihen
Erkennung eines Unentschiedens
Speichern und Laden eines Spielstands
Dauerhaftes Highscore-System
Überprüfung ungültiger Eingaben
Technologien
Programmiersprache: C++
Entwicklungsumgebung: Visual Studio 2022
Starten des Spiels
Die Datei VierGewinnt.sln mit Visual Studio 2022 öffnen.
Das Projekt erstellen (Build).
Das Programm starten (Start).
Spielregeln
Die Spieler setzen abwechselnd ihre Symbole in das Spielfeld. Wer zuerst vier gleiche Symbole in eine Reihe bringt, gewinnt.

Bedienung
Das Programm starten.
Im Hauptmenü eine Funktion auswählen.
Ein neues Spiel starten.
Die Anzahl der Spieler auswählen (2 bis 4).
Die Spielernamen eingeben.
Abwechselnd Spielsteine in die Spalten setzen.
Vier gleiche Symbole in eine Reihe bringen, um zu gewinnen.
Spielfeldgrößen
2 Spieler: 7 Spalten × 6 Reihen
3 Spieler: 9 Spalten × 8 Reihen
4 Spieler: 11 Spalten × 10 Reihen
Klassenübersicht
Player: Verwaltet Namen und Symbole der Spieler.
Board: Erstellt und verwaltet das Spielfeld.
Game: Steuert den Spielablauf und die Spielregeln.
Highscore: Speichert und sortiert die Siege.
Speicherung
Der Spielstand wird in einer Textdatei gespeichert und kann später geladen werden. Die Highscores werden ebenfalls dauerhaft gespeichert.

Projektstruktur
src/ – Enthält die C++-Quelldateien (.cpp).
include/ – Enthält die Header-Dateien (.h).
data/ – Enthält Beispieldateien für Spielstände.
docs/ – Enthält die Projektdokumentation und KI-Prompts.
tests/ – Enthält das Testprotokoll.
Tests
Das Spiel wurde mit verschiedenen Testfällen überprüft. Die Testergebnisse sind im Ordner tests/ dokumentiert.

Bekannte Einschränkungen
Das Spiel ist ein Konsolenprogramm und benötigt eine C++-Entwicklungsumgebung.

Autor
Mese Abdulrahman – ITA



