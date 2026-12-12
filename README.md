<p align="center">
  <picture>
    <source media="(prefers-color-scheme: dark)" srcset="docs/logo/mediwing-logo-sombre.png">
    <img src="docs/logo/mediwing-logo-clair.png" alt="MediWing" width="360">
  </picture>
</p>

<p align="center">
  An autonomous quadcopter that delivers a small emergency medical package and lands on a visual marker.<br>
  Solo engineering project, Robotics and Autonomous Systems, Polytech Nice Sophia (2026–2027)
</p>

<p align="center">
  <img src="https://img.shields.io/badge/status-in%20development-orange" alt="Status: in development">
  <img src="https://img.shields.io/badge/firmware-C%2B%2B%20%2F%20MultiWii-blue" alt="Firmware: C++ / MultiWii">
  <img src="https://img.shields.io/badge/vision-Python%20%2F%20OpenCV%20ArUco-3776AB" alt="Vision: Python / OpenCV ArUco">
  <img src="https://img.shields.io/badge/CAD-Fusion%20360-F37C20" alt="CAD: Fusion 360">
</p>

<p align="center">
  <img src="docs/images/progress/mediwing-hero.jpg" alt="MediWing frame with its four motors and propellers" width="75%">
</p>
<p align="center"><sub>MediWing on the bench: frame, four motors and propellers assembled (November 2026).</sub></p>

## Overview

MediWing is a lightweight quadcopter designed to fly a small medical package (such as essential medication) to a GPS point, land precisely on an ArUco marker and release the package. I am designing and building it on my own, from component selection and mass budget to CAD, wiring, firmware and computer vision.

| Design targets | Value |
|---|---|
| Take-off mass | ~500 g (estimated from component weighing) |
| Flight time | ~5.5 min estimated, 4S 1550 mAh LiPo, 30% margin |
| Mission | 1 km GPS round trip |
| Landing accuracy | ±20 cm on the ArUco marker |

*These are design targets; they will be replaced by measured values after flight tests.*

## Design and vision

<p align="center">
  <img src="docs/images/S1-cao-assemblage.jpg" alt="Full Fusion 360 model of the drone" width="49%">
  <img src="docs/images/aruco-detection.jpg" alt="Real-time ArUco marker detection" width="49%">
</p>
<p align="center"><sub>Left: full drone model in Fusion 360. Right: real-time ArUco marker detection used for precision landing.</sub></p>

## System architecture

- Flight controller: Arduino Mega 2560 running MultiWii 2.4 (C++), with an inertial measurement unit and a magnetometer
- Companion computer: Raspberry Pi Zero 2 W with a camera, running ArUco detection in Python (OpenCV) and sending commands over MSP
- Navigation: GPS module and a VL53L1X distance sensor for the final approach
- Frame and propulsion: 160 mm FlyFishRC Volador frame, four T-Motor F2004 motors, 3.5" tri-blade propellers, 4-in-1 ESC
- Payload: 3D-printed box with a servo-driven release

<p align="center">
  <img src="docs/images/S2-circuit-electrique.jpg" alt="Full wiring diagram" width="80%">
</p>

## Build log

<table>
  <tr>
    <td align="center" width="33%"><img src="docs/images/progress/1-esc-soldering.jpg" alt="XT60 lead and capacitor soldered to the ESC"><br><sub>XT60 lead and capacitor soldered to the 4-in-1 ESC (Nov 10)</sub></td>
    <td align="center" width="33%"><img src="docs/images/progress/2-esc-checked.jpg" alt="ESC after the multimeter check"><br><sub>ESC finished and checked with a multimeter (Nov 17)</sub></td>
    <td align="center" width="33%"><img src="docs/images/progress/3-frame-assembled.jpg" alt="Volador VX3.5 frame assembled"><br><sub>Volador VX3.5 frame assembled (Nov 24)</sub></td>
  </tr>
  <tr>
    <td align="center"><img src="docs/images/progress/4-motor-spacing.jpg" alt="Measuring motor spacing with a caliper"><br><sub>Checking motor spacing with a caliper (Nov 24)</sub></td>
    <td align="center"><img src="docs/images/progress/5-esc-on-frame.jpg" alt="ESC mounted on the frame, top view"><br><sub>ESC mounted on the frame with the four motors (Dec 5)</sub></td>
    <td></td>
  </tr>
</table>

## Progress

- [x] Mass budget and flight time sizing
- [x] Full CAD model and custom 3D-printed parts (landing legs, payload box, GPS, camera and ESC mounts)
- [x] ESC soldering and wiring diagram
- [x] MultiWii firmware configured and flashed
- [x] ArUco marker detection on a webcam
- [x] Frame, motors and ESC assembled
- [ ] First stable hover
- [ ] GPS waypoint mission
- [ ] Vision-guided precision landing
- [ ] Payload release and full mission

## Skills involved

Embedded C++ · Python · OpenCV · Fusion 360 · 3D printing (PETG, PLA) · soldering · sensor integration · system sizing

---

## 🇫🇷 Suivi du projet (Polytech Nice Sophia)

Drone quadricoptère autonome qui livre un petit kit médical (une boîte de paracétamol) et se pose grâce à un marqueur visuel ArUco.

Projet de robotique expérimentale (RO3), Polytech Nice Sophia, Rob3, 2026-2027.
Auteur : Mehdi Krifa (groupe 13).
Outils utilisés : Claude Code (aide au code et à la rédaction).

### Objectif

1. Voler de façon stable (Arduino Mega + MultiWii).
2. Rejoindre un point par GPS.
3. Se poser sur un marqueur ArUco (Raspberry Pi Zero 2 W + caméra).
4. Larguer le colis (servo).

### Organisation du dépôt

| Dossier | Contenu |
|---|---|
| [`comptes-rendus/`](comptes-rendus/) | Un compte rendu par séance de TP |
| [`firmware/`](firmware/) | MultiWii 2.4 configuré pour le drone (Arduino Mega) |
| [`raspberry-pi/`](raspberry-pi/) | Code Python : détection ArUco, guidage, liaison MSP |
| [`cao/`](cao/) | Pièces à imprimer : boîte du colis, support GPS, équerre caméra, pieds |
| [`materiel/`](materiel/) | Liste des composants et schémas de câblage |
| [`docs/`](docs/) | Rapport bibliographique, documents, photos |

### Séances

| Séance | Date | Objectif | Compte rendu |
|---|---|---|---|
| S1 | 06/11/2026 | Inventaire, firmware MultiWii, pilote QMC5883L | [S1](comptes-rendus/S1-KRIFA.md) |
| S2 | 10/11/2026 | Soudure de l'ESC, firmware téléversé, détection ArUco | [S2](comptes-rendus/S2-KRIFA.md) |
| S3 | 17/11/2026 | Inventaire, essai radio en PPM, contrôle de l'ESC au multimètre | [S3 (PDF)](comptes-rendus/S3-KRIFA.pdf) |
| S4 | 24/11/2026 | Réception et montage du châssis, fixation des moteurs, pied d'atterrissage corrigé | [S4 (PDF)](comptes-rendus/S4-KRIFA.pdf) |
| S5 | 04/12/2026 (matin) | ESC sur le châssis, pieds de 36 mm, premier oral | [S5 (PDF)](comptes-rendus/S5-KRIFA.pdf) |
| S6 | 04/12/2026 (après-midi) | Conception du support de l'ESC en 2 pièces, reprise de la soudure XT60 | [S6 (PDF)](comptes-rendus/S6-KRIFA.pdf) |
| S5 | 04/12/2026 | Détection du marqueur en temps réel | |
| S6 | 04/12/2026 | Atterrissage guidé | |
| S7 | 11/12/2026 | Support de l'ESC corrigé, contrôle de l'UBEC, câblage du VL53L1X | [S7 (PDF)](comptes-rendus/S7-KRIFA.pdf) |
