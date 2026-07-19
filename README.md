<div align="center">

# 🌐 ESP32 Wi-Fi Controlled RGB LED

**This project demonstrates how easy it is to create and host a web page directly on an ESP32, allowing you to control an RGB LED right from your browser.**

![ESP32](https://img.shields.io/badge/Board-ESP32-000000?style=flat-square&logo=espressif&logoColor=white)
![LittleFS](https://img.shields.io/badge/Filesystem-LittleFS-orange?style=flat-square)
![WiFi](https://img.shields.io/badge/Mode-Access%20Point-blue?style=flat-square)
![License](https://img.shields.io/badge/License-MIT-yellow?style=flat-square)

</div>

---

## 📖 About the Project

The ESP32 runs in **Access Point (AP) mode**, meaning it creates its own Wi-Fi network instead of connecting to an existing router. Any device — a phone, laptop, or tablet — can connect directly to this network and open a web page by simply typing the ESP32's IP address into a browser.

That web page, stored and served from the ESP32's onboard flash using **LittleFS**, displays a color picker. Once a color is selected and submitted, the ESP32 receives that data and instantly updates a connected **RGB LED** to match the chosen color — all without needing internet access or any external server.

> [!TIP]
> Because everything runs locally on the ESP32 itself (no Wi-Fi router, no internet, no cloud service), this is a fully self-contained, standalone demo of embedded web hosting.

---

<div align="center">

## 🛠️ Hardware Components Required

|Sr no. | Component | Quantity |
|---|---|---|
| 1 | ESP32 | 1 |
| 2 | RGB Led | 1 |
| 3 | Jumper wires | 7 |
| 4 | Breadboard | 1 |
| 5 | 220Ω resistor | 3 |

</div>

---

## 📷 Photos

| Top-view |
| :---: |
| ![top_view](docs/images/top_view.jpg) |

| Side-view |
| :---: |
| ![side-view](docs/images/side_view.jpg) |

---

## 🔌Wiring / Schematic

| Schematic |
| :---: |
| ![drawing](docs/images/Schematic.png) |

---

## 🚀 Getting Started

### Clone the Repository

```bash
git clone https://github.com/SohamKale83/ESP32-RGB-control.git
cd ESP32-RGB-control
```

This downloads the full project — the ESP32 firmware and the web page files — to your computer.

### Upload the Project to Your ESP32

1. Open the Arduino IDE and make sure the **ESP32 board package** is installed (**Tools → Board → Boards Manager → search "esp32" → Install**).
2. Open the main `.ino` file from this repo in the Arduino IDE.
3. Connect your ESP32 via USB, then select:
   - **Tools → Board → your ESP32 board model**
   - **Tools → Port → (your COM port)**
4. **Upload the web page files to LittleFS:**
   - Make sure the **LittleFS Upload Tool** is installed for your Arduino IDE version.
   - Use **Tools → ESP32 LittleFS Data Upload** to flash the contents of the `data/` folder onto the ESP32's filesystem.
5. Once the filesystem upload finishes, click **Upload** ⬆️ to flash the main firmware.

### Connect and Use

1. On your phone or laptop, open Wi-Fi settings and connect to the ESP32's access point (check the firmware for the network name/password it broadcasts).
2. Open a browser and enter the ESP32's IP address (default AP IP is usually `192.168.4.1`, unless changed in the code).
3. The color picker page will load — choose a color and hit **Submit**.
4. The connected RGB LED will instantly light up in the selected color.

---

## 🌱 Project Status

This was a simple, focused project for me — mainly aimed at understanding how to combine Wi-Fi hosting, a filesystem, and hardware control on the ESP32. I plan to build bigger, more advanced projects on top of the concepts learned here.

---

## 📄 License

This project is licensed under the MIT License — see the [LICENSE](LICENSE) file for details.

## 👤 Author

**Soham Kale**
GitHub: [@SohamKale83](https://github.com/SohamKale83)
