![Smart Glass V2.0 cover](cover.png)

<div align="center">

# Smart Glass V2.0

**Slimmer redesign with ultrasonic sensing and earphones**

![Industrial design](https://img.shields.io/badge/Industrial_design-informational?style=for-the-badge) ![Ultrasonic](https://img.shields.io/badge/Ultrasonic-informational?style=for-the-badge) ![Wearables](https://img.shields.io/badge/Wearables-informational?style=for-the-badge)

![Status](https://img.shields.io/badge/Status-Portfolio_Project-blue?style=for-the-badge)

</div>

---

## Overview

A post-completion redesign of the Smart Glass in 3D software: slimmer frame, camera moved into the temple, volume control, integrated earphones for private audio, and an ultrasonic sensor for precise distance measurement.

> Note: Redesign concept; distinct from Smart Glass V1 hardware.

## Highlights

- Camera integrated into the frame temple
- Ultrasonic obstacle and distance sensing
- Private, clearer audio via earphones
- Colour variants explored in render

## Tools and methods

| Area | Detail |
|---|---|
| Category | Industrial Design |
| Tools | Industrial design, Ultrasonic, Wearables |

## Repository contents

- `cover.png`: project cover (1280 x 640), also the social preview image
- `README.md`: this file
- `meta.txt`: repository description and topics for setup

Source material is drawn from Hafizur Rahman Chowdhury's portfolio. Project images are shown whole and uncropped in the cover.

## Author

**Hafizur Rahman Chowdhury**, Medical Physics and Biomedical Instrumentation Graduate, Tampere University.

- GitHub: https://github.com/zanydruid6
- LinkedIn: https://www.linkedin.com/in/hafizur-rahman-chowdhury-96387b192/
- ORCID: https://orcid.org/0009-0004-8128-5737

Educational and portfolio project. Not a medical device and not for clinical use.

## Block diagram

```mermaid
flowchart LR
 Cam[Temple camera] --> MCU[Controller]
 US[Ultrasonic sensor] --> MCU
 MCU --> Ear[Earphones]
 Vol[Volume control] --> MCU
```

Diagram drawn from the components documented above. It is a system block diagram, not a wiring schematic.

## Arduino code

- `arduino/smart_glass_v2_example.ino`: example reconstruction sketch showing the documented flow. It is not the original project code, and pin numbers are examples.

## Hardware and circuit images

The project image is in `cover.png` at the top of this README, shown whole. Local source note: redesign concept, no built hardware photo claimed. Separate binary photo files cannot be pushed through the current GitHub connector text route, so no photo is fabricated here.

## STL file

- `stl/Smart-glass-V2-part1.stl`, `stl/Smart-glass-V2-part2.stl`: Tinkercad STL exported by the author, split into parts for GitHub upload size. Together the parts contain the full geometry. Converted from binary STL to ASCII STL, coordinate text precision is reduced. Check scale and units before printing. Triangles: 32588.
