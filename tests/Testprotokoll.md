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

## 3. Testergebnis

Die aufgeführten Tests wurden erfolgreich durchgeführt.

Das Spiel erkennt Gewinne, Unentschieden und ungültige Eingaben. Die Speicher- und Ladefunktion sowie das Highscore-System wurden ebenfalls überprüft.

Auch der Spielerwechsel bei zwei, drei und vier Spielern wurde getestet.

## 4. Fazit

Die getesteten Funktionen arbeiten wie erwartet. Das Spiel kann mit zwei bis vier Spielern gespielt werden.

Die wichtigsten Funktionen wurden erfolgreich überprüft. Fehlerhafte Eingaben und ungültige Speicherdateien werden erkannt und führen nicht zu einem Programmabsturz.

