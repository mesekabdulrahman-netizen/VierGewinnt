# Testprotokoll – Vier Gewinnt

## 1. Testumgebung

- **Programmiersprache:** C++
- **Entwicklungsumgebung:** Visual Studio 2022
- **Betriebssystem:** Windows

## 2. Durchgeführte Tests

| Nr. | Testfall | Erwartetes Ergebnis | Ergebnis |
|---|---|---|---|
| 1 | Spiel mit 2 Spielern starten | Spielfeld mit 7 × 6 Feldern | Bestanden |
| 2 | Spiel mit 3 Spielern starten | Spielfeld mit 9 × 8 Feldern | Bestanden |
| 3 | Spiel mit 4 Spielern starten | Spielfeld mit 11 × 10 Feldern | Bestanden |
| 4 | Leeren Spielernamen eingeben | Eingabe wird erneut verlangt | Bestanden |
| 5 | Ungültige Menüeingabe | Fehlermeldung und erneute Eingabe | Bestanden |
| 6 | Volle Spalte auswählen | Fehlermeldung, Spieler darf erneut wählen | Bestanden |
| 7 | Horizontal vier gleiche Symbole | Gewinn wird erkannt | Bestanden |
| 8 | Vertikal vier gleiche Symbole | Gewinn wird erkannt | Bestanden |
| 9 | Diagonal vier gleiche Symbole | Gewinn wird erkannt | Bestanden |
| 10 | Spielfeld vollständig füllen | Unentschieden wird erkannt | Bestanden |
| 11 | Spielstand speichern und laden | Spiel wird korrekt fortgesetzt | Bestanden |
| 12 | Fehlende oder beschädigte Speicherdatei | Fehlermeldung, Programm stürzt nicht ab | Bestanden |
| 13 | Highscore nach Neustart laden | Siege bleiben gespeichert | Bestanden |
| 14 | Spielerwechsel bei 2 Spielern | Spieler wechseln abwechselnd | Bestanden |
| 15 | Spielerwechsel bei 3 Spielern | Nach Spieler 3 beginnt Spieler 1 | Bestanden |
| 16 | Spielerwechsel bei 4 Spielern | Nach Spieler 4 beginnt Spieler 1 | Bestanden |
| 17 | Highscore nach einem Sieg erhöhen | Der Sieg wird genau einmal gezählt | Bestanden |
| 18 | Gleiche Anzahl an Siegen | Reihenfolge bleibt stabil und nachvollziehbar | Bestanden |
| 19 | Ungültige Spielfeldgröße in Speicherdatei | Fehlermeldung, Spielstand wird nicht geladen | Bestanden |

## 3. Automatisierte Tests in Test.cpp

| Nr. | Testfall | Erwartetes Ergebnis | Ergebnis |
|---|---|---|---|
| 1 | Spielstein setzen | Spielstein wird richtig gesetzt | Bestanden |
| 2 | Volle Spalte testen | Weiterer Spielstein wird abgelehnt | Bestanden |
| 3 | Horizontalen Gewinn testen | Gewinn wird erkannt | Bestanden |
| 4 | Volles Spielfeld testen | Spielfeld wird als voll erkannt | Bestanden |
| 5 | Vertikalen Gewinn testen | Gewinn wird erkannt | Bestanden |
| 6 | Diagonalen Gewinn testen | Gewinn wird erkannt | Bestanden |
| 7 | Ungültige Spalten testen | Ungültige Spalten werden abgelehnt | Bestanden |
| 8 | Spielfeldgrößen testen | Richtige Größen für 2, 3 und 4 Spieler | Bestanden |
| 9 | Spielfeld speichern und laden | Spielfeld wird korrekt wiederhergestellt | Bestanden |
| 10 | Ungültige Spielfeldgröße laden | Laden wird abgelehnt | Bestanden |
| 11 | Ungültige Spielfeldzeichen testen | Ungültige Zeichen werden abgelehnt | Bestanden |
| 12 | Unvollständige Speicherdatei testen | Laden wird abgelehnt | Bestanden |
| 13 | Fehlende Spielfelddatei testen | Laden wird abgelehnt | Bestanden |
| 14 | Highscore testen | Highscore wird angezeigt | Bestanden |
| 15 | Highscore aktualisieren | Anzahl der Siege wird erhöht | Bestanden |
| 16 | Neuen Spieler hinzufügen | Neuer Spieler wird gespeichert | Bestanden |
| 17 | Spiel speichern und laden | Spielstand wird erfolgreich geladen | Bestanden |
| 18 | Fehlende Spieldatei testen | Laden wird abgelehnt | Bestanden |
| 19 | Ungültige Dateiversion testen | Laden wird abgelehnt | Bestanden |
| 20 | Spieleranzahl und Spielfeldgröße prüfen | Falsche Kombination wird abgelehnt | Bestanden |
| 21 | Spielerdaten nach fehlgeschlagenem Laden prüfen | Aktueller Spieler bleibt erhalten | Bestanden |
| 22 | Alte Spieldaten nach fehlgeschlagenem Laden prüfen | Alte Daten bleiben unverändert | Bestanden |
| 23 | Ungültige Spieleranzahl testen | Laden wird abgelehnt | Bestanden |
| 24 | Highscore-Sortierung testen | Spieler mit mehr Siegen steht oben | Bestanden |
| 25 | Siege anderer Spieler prüfen | Siege anderer Spieler bleiben erhalten | Bestanden |

## 4. Testergebnis

Die aufgeführten Tests wurden erfolgreich durchgeführt.

Das Spiel erkennt Gewinne, Unentschieden und ungültige Eingaben. Die Speicher- und Ladefunktion sowie das Highscore-System wurden ebenfalls überprüft.

Auch der Spielerwechsel bei zwei, drei und vier Spielern wurde getestet. Zusätzlich wurden die automatisierten Tests in der Datei `Test.cpp` durchgeführt.

## 5. Fazit

Die getesteten Funktionen arbeiten wie erwartet. Das Spiel kann mit zwei bis vier Spielern gespielt werden.

Die wichtigsten Funktionen wurden erfolgreich überprüft. Fehlerhafte Eingaben und ungültige Speicherdateien werden erkannt und führen nicht zu einem Programmabsturz.