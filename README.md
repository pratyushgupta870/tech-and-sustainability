# WasteIQ - IoT-Based Smart Waste Management System (Team GreenPulse)
2026CSAE102 Technology and Sustainability - Milestone 3 | Bennett University

## What this is
A smart-bin operations console. Each bin has a **simulated** IoT sensor node (virtual ultrasonic distance readings with noise).
The app converts readings to fill %, raises pickup alerts, ranks bins by priority, and suggests a shortest collection route,
comparing it with a fixed-order round that visits every bin.

## Run it
Open `index.html` in Chrome or Edge (double-click). No install, server or internet needed.

## Status (be honest in demos)
| Part | Status |
|---|---|
| Sensor node readings (distance -> fill %, noise, 3-reading smoothing) | Built, **simulated** |
| Alerts, status levels, pickup threshold slider | Built |
| Priority score, time-to-full estimate | Built |
| Nearest-neighbour route + fixed-order comparison | Built (straight-line distance) |
| Assign route / mark collected / event log | Built |
| ESP32 + HC-SR04 firmware (`firmware/wasteiq_node.ino`) | Reference design, **not tested on hardware** |
| Backend/database, MQTT, real map, login, real sensors | Future work |

## Folder
- `index.html` - the prototype
- `firmware/wasteiq_node.ino` - reference node firmware
- `docs/` - technical report, design diagrams, test log, demo script
