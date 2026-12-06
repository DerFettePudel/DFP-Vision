# DFP Vision

Bildverbesserung für Capture-Karten und Videos (Upscaling, RTX Video HDR, Rauschfilter, Frame Generation) – die DFP-Version für uns und unsere Freunde.

> **DFP Vision basiert auf [Veyra](https://github.com/Likely7/Veyra-NRVideo) von Likely7 und den Veyra-Mitwirkenden.**
> Es ist ein inoffizieller Fork mit eigenem Namen, eigenen Standard-Einstellungen und eigenem Update-Kanal.
> Es ist **nicht** das offizielle Veyra. Fehler in DFP Vision bitte hier melden, nicht beim Veyra-Projekt.
> Das offizielle Veyra gibt es nur unter <https://github.com/Likely7/Veyra-NRVideo/releases>.

## Download

Fertige Pakete: [Releases](https://github.com/DerFettePudel/DFP-Vision/releases). Jedes Paket wird von GitHub Actions aus genau diesem Quellcode gebaut (`SHA256SUMS.txt` liegt bei).

Die NVIDIA-/Intel-Laufzeitdateien (DLSS, RTX Video, Frame Generation, Rauschfilter) sind **nicht** im Paket. Geplant (in Arbeit): DFP Vision lädt sie beim ersten Start aus dem offiziellen Veyra-Release und prüft die Prüfsummen.

## Lizenz

GPL-3.0 – wie Veyra. Siehe [LICENSE](LICENSE) und [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).
Der vollständige Quellcode jeder Version liegt in diesem Repository. Die Original-README von Veyra: [docs/VEYRA_README.md](docs/VEYRA_README.md).

### Änderungen gegenüber Veyra

- Name und sichtbare Texte „DFP Vision“, eigene Datenordner, eigene Programm-Sperren, eigene virtuelle Kamera (eigene GUID) – läuft neben einem installierten Veyra.
- Update-Prüfung und Links zeigen auf dieses Repository.
- Build-Workflow erzeugt DFP-Vision-Pakete und Releases.
