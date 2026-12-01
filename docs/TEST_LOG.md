# Prototype test log - fill in ONLY after running each test yourself
Open index.html in Chrome/Edge. Write Pass/Fail, date, tester name, observation.

| ID | Action | Expected | Pass/Fail | Date / tester / notes |
|---|---|---|---|---|
| T01 | Open index.html | 8 bin cards, map, summary counts appear; clock runs | | |
| T02 | Wait ~10 s at 1x | Bin fill values rise; sensor cm values change slightly | | |
| T03 | Click "+25% surge" on a bin | Fill jumps ~25%; log entry appears | | |
| T04 | Move threshold slider to 60% | "Need pickup" count and route change | | |
| T05 | Set threshold 95% when no bin is high | Message "no trip needed"; smart km = 0 | | |
| T06 | Click "Assign route to crew" | Route bins show "Assigned" tag; log entry | | |
| T07 | Click "Complete assigned route" | Bins drop to ~2-6%; collections and km totals increase | | |
| T08 | Click "Empty" on one bin | That bin resets; log entry | | |
| T09 | Pause / Resume, change speed | Simulation stops/starts; faster fill at higher speed | | |
| T10 | Reset simulation | Initial state returns | | |
| T11 | Narrow the browser window | Layout stacks to one column, nothing overflows | | |

Screenshots to save in docs/evidence/: initial dashboard, surge alert, route suggestion, route completed, test log.
