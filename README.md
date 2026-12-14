# F1LiveUpdate

DIY clone of the Petrol Vibes Race Box. Full F1 live timing display built on an
ESP32-S3, pulling data from the OpenF1 API and rendering it on a 7-inch
1024x600 touch LCD (Waveshare ESP32-S3 7" board).

## Hardware

- Waveshare ESP32-S3 7" 1024x600 touch LCD development board
- 5V USB power

## Status

**Stage 1 (current):** WiFi connectivity test. No display or LVGL yet.

**Planned stages:**
1. WiFi connectivity test — this stage
2. Display driver + LVGL bring-up with a static mock layout
3. OpenF1 API client (sessions, intervals, position, laps)
4. Wire live data into the LVGL layout
5. Polish: team colors, position-change arrows, flags, between-session screen

## Setup

1. Install Arduino CLI and the ESP32 board package.
2. Copy `secrets.h.example` to `secrets.h` and fill in your WiFi credentials.
3. Compile and upload `F1LiveUpdate.ino`.

## Data source

[OpenF1 API](https://openf1.org) — free, public, no key required.
- `/sessions?session_key=latest` — find current/next session
- `/intervals?session_key=X` — gap to leader, interval to car ahead
- `/position?session_key=X` — running order
- `/laps?session_key=X` — lap counter
