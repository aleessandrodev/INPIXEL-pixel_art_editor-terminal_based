<div align="center">

# INPIXEL

[![Language](https://img.shields.io/badge/language-C%2B%2B-00599C?logo=c%2B%2B&logoColor=white)](#)
[![Version](https://img.shields.io/badge/version-v0.0.1a-blue)](#)
[![Platform](https://img.shields.io/badge/platform-Windows-0078D6?logo=windows&logoColor=white)](#)
[![Status](https://img.shields.io/badge/status-in%20development-orange)](#)
[![License](https://img.shields.io/badge/license-MIT-green)](#)

🇬🇧 English · 🇮🇹 [Italiano](https://github.com/aleessandrodev/INPIXEL/blob/v0.0.1a/README.it.md)

</div>

<!-- Replace the link below with your screenshot (drag the image into a GitHub issue/comment to get the URL) -->

<img width="1115" height="628" alt="image" src="https://github.com/user-attachments/assets/19ac38e6-933f-4cd2-a944-bd568643fba0" />

<div align="center">
  
  <img width="256" height="256" alt="disegno_256" src="https://github.com/user-attachments/assets/2d8b984c-1269-4896-8eed-504aa2b79011" />
</div>



---

## 📖 Table of Contents

- [Description](#-description)
- [What's new in v0.0.1a](#-whats-new-in-v001a)
- [Known issues](#%EF%B8%8F-known-issues)
- [The two pages](#-the-two-pages)
- [Controls](#%EF%B8%8F-controls)
- [Export](#-export)
- [Project structure](#%EF%B8%8F-project-structure)
- [Requirements](#-requirements)
- [Build](#-build)
- [Roadmap](#%EF%B8%8F-roadmap)
- [Contributing](#-contributing)
- [License](#-license)
- [Author](#-author)

---

## 📝 Description

**INPIXEL** is a command-line pixel art editor written in **C++**. It runs entirely in the terminal: you choose the size of the canvas, move the cursor with the arrow keys, pick any color by tuning its **R**, **G** and **B** values, and export your drawing as a **PNG** image.

> The project is under active development (`v0.0.1a`): some features may change.

---

## ✨ What's new in v0.0.1a

First release of INPIXEL. It includes:

- Canvas of any size, chosen by the user when the program starts.
- Pencil tool: place a pixel with the cursor.
- Color palette with full **RGB** selection (0-255 for each channel) and live color preview.
- Export of the drawing as a `.png` file.

---

## ⚠️ Known issues

- Pixels are drawn in the terminal with the `█` character, which is taller than it is wide. For this reason, a pixel art looks a bit **taller** in the terminal than it really is (the exported PNG is correct).

> **ALL KNOWN ISSUES WILL BE FIXED IN FUTURE VERSIONS**

---

## 📑 The two pages

INPIXEL is organized into two pages:

| Page        | Description                                                                                          |
| ----------- | ---------------------------------------------------------------------------------------------------- |
| **Editor**  | Move the cursor on the canvas, draw pixels and export the image                                      |
| **Palette** | Choose the drawing color by changing its **R**, **G** and **B** values, with a preview of the color  |

When the program starts, you are asked for the **height** and the **width** of the canvas (in pixels). Then the **Editor** page opens.

---

## ⌨️ Controls

INPIXEL has no typed commands: everything is done with the keyboard.

### Editor

| Key              | Action                                   |
| ---------------- | ---------------------------------------- |
| `←` `→` `↑` `↓`  | Move the cursor                          |
| `Enter`          | Place a pixel with the current color     |
| `E`              | Export the image (asks for a file name)  |
| `Esc`            | Open the **Palette** page                |

### Palette

| Key         | Action                                         |
| ----------- | ---------------------------------------------- |
| `←` `→`     | Select the value to edit (**R**, **G** or **B**) |
| `↑` `↓`     | Increase / decrease the selected value         |
| `Esc`       | Go back to the **Editor** page                 |

> 💡 The selected value is underlined, and `YOUR COLOR` shows a preview of the color you are building.

---

## 💾 Export

Press `E` in the **Editor**, type the file name (without extension) and the image is saved as `<name>.png` in the folder where the program is running.

- The image has the same size as the canvas: **1 canvas cell = 1 pixel**.
- Cells that you did not draw are exported in **black**.
- The export is done with [`stb_image_write.h`](https://github.com/nothings/stb).

| Format | Supported |
| ------ | --------- |
| `.png` | ✅        |

---

## 🗂️ Project structure

```
INPIXEL/
├── main.cpp                # Entry point and main loop
├── global.h/.cpp           # Canvas size, pixel matrix and current color
├── essential.h             # Basic structs (Vector2, Vectorf2, RGB)
├── cursor.h/.cpp           # Cursor position
├── editor.h/.cpp           # Editor page (drawing and input)
├── palette.h/.cpp          # Palette page (RGB color selection)
├── statusProgram.h/.cpp    # Current page (Editor / Palette)
├── exporter.h/.cpp         # Image export
├── updater.h/.cpp          # Page switching helper (currently not used)
└── stb_image_write.h       # Library used to write the PNG
```

---

## 📋 Requirements

- **Windows**
- **g++ (MinGW)** to compile the sources
- A terminal with **UTF-8** and **24-bit color** support (e.g. Windows Terminal)

---

## 🚀 Build

```bash
git clone -b v0.0.1a https://github.com/aleessandrodev/INPIXEL.git
cd INPIXEL
g++ *.cpp -o inpixel.exe
```

---

## 🛣️ Roadmap

- [x] Pencil tool
- [x] RGB color palette
- [x] Canvas of any size
- [x] Export as PNG
- [x] Windows support
- [ ] Open images
- [ ] Choose the export format
- [ ] Fix the pixel aspect ratio in the terminal
- [ ] Linux support

---

## 🤝 Contributing

1. **Fork** the project
2. Create a branch (`git checkout -b feature/feature-name`)
3. Commit your changes (`git commit -m "Add feature-name"`)
4. Push to the branch (`git push origin feature/feature-name`)
5. Open a **Pull Request**

For bugs or suggestions, open an [issue](https://github.com/aleessandrodev/INPIXEL/issues).

---

## 📄 License

Distributed under the **MIT** license. See the `LICENSE` file.

---

## 👤 Author

**Alessandro** — [@aleessandrodev](https://github.com/aleessandrodev)

---

<div align="center">

If you like the project, leave a ⭐

</div>
