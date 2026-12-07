
<div align="center">

# INPIXEL

[![Language](https://img.shields.io/badge/language-C%2B%2B-00599C?logo=c%2B%2B&logoColor=white)](#)
[![Version](https://img.shields.io/badge/version-v0.0.1a-blue)](#)
[![Platform](https://img.shields.io/badge/platform-Windows-0078D6?logo=windows&logoColor=white)](#)
[![Status](https://img.shields.io/badge/status-in%20development-orange)](#)
[![License](https://img.shields.io/badge/license-MIT-green)](#)

🇬🇧 [English](https://github.com/aleessandrodev/INPIXEL/blob/v0.0.1a/README.md) · 🇮🇹 Italiano

</div>

<img width="1115" height="628" alt="image" src="https://github.com/user-attachments/assets/19ac38e6-933f-4cd2-a944-bd568643fba0" />

<div align="center">
  
  <img width="256" height="256" alt="disegno_256" src="https://github.com/user-attachments/assets/2d8b984c-1269-4896-8eed-504aa2b79011" />
</div>
---

## 📖 Indice

- [Descrizione](#-descrizione)
- [Novità della v0.0.1a](#-novità-della-v001a)
- [Problemi noti](#%EF%B8%8F-problemi-noti)
- [Le due pagine](#-le-due-pagine)
- [Controlli](#%EF%B8%8F-controlli)
- [Esportazione](#-esportazione)
- [Struttura del progetto](#%EF%B8%8F-struttura-del-progetto)
- [Requisiti](#-requisiti)
- [Build](#-build)
- [Roadmap](#%EF%B8%8F-roadmap)
- [Contribuire](#-contribuire)
- [Licenza](#-licenza)
- [Autore](#-autore)

---

## 📝 Descrizione

**INPIXEL** è un editor di pixel art da riga di comando scritto in **C++**. Funziona interamente nel terminale: scegli la dimensione della tela, muovi il cursore con le frecce, scegli qualsiasi colore regolando i valori **R**, **G** e **B**, ed esporti il disegno come immagine **PNG**.

> Il progetto è in sviluppo attivo (`v0.0.1a`): alcune funzionalità potrebbero cambiare.

---

## ✨ Novità della v0.0.1a

Prima versione di INPIXEL. Include:

- Tela di qualsiasi dimensione, scelta dall'utente all'avvio del programma.
- Strumento matita: inserisci un pixel nella posizione del cursore.
- Palette di colori con selezione **RGB** completa (0-255 per ogni canale) e anteprima del colore in tempo reale.
- Esportazione del disegno come file `.png`.

---

## ⚠️ Problemi noti

- I pixel vengono disegnati nel terminale con il carattere `█`, che è più alto che largo. Per questo motivo una pixel art appare un po' più **alta** nel terminale rispetto a come è davvero (il PNG esportato è corretto).

> **TUTTI I PROBLEMI NOTI SARANNO RISOLTI NELLE VERSIONI FUTURE**

---

## 📑 Le due pagine

INPIXEL è organizzato in due pagine:

| Pagina      | Descrizione                                                                                              |
| ----------- | -------------------------------------------------------------------------------------------------------- |
| **Editor**  | Muovi il cursore sulla tela, disegna i pixel ed esporta l'immagine                                       |
| **Palette** | Scegli il colore di disegno modificando i valori **R**, **G** e **B**, con anteprima del colore          |

All'avvio del programma ti vengono chiesti l'**altezza** e la **larghezza** della tela (in pixel). Poi si apre la pagina **Editor**.

---

## ⌨️ Controlli

INPIXEL non ha comandi da digitare: tutto si fa con la tastiera.

### Editor

| Tasto            | Azione                                          |
| ---------------- | ----------------------------------------------- |
| `←` `→` `↑` `↓`  | Muove il cursore                                |
| `Invio`          | Inserisce un pixel con il colore attuale        |
| `E`              | Esporta l'immagine (chiede il nome del file)    |
| `Esc`            | Apre la pagina **Palette**                      |

### Palette

| Tasto       | Azione                                                |
| ----------- | ----------------------------------------------------- |
| `←` `→`     | Seleziona il valore da modificare (**R**, **G** o **B**) |
| `↑` `↓`     | Aumenta / diminuisce il valore selezionato            |
| `Esc`       | Torna alla pagina **Editor**                          |

> 💡 Il valore selezionato è sottolineato e `YOUR COLOR` mostra l'anteprima del colore che stai creando.

---

## 💾 Esportazione

Premi `E` nell'**Editor**, scrivi il nome del file (senza estensione) e l'immagine viene salvata come `<nome>.png` nella cartella da cui il programma è in esecuzione.

- L'immagine ha le stesse dimensioni della tela: **1 cella della tela = 1 pixel**.
- Le celle che non hai disegnato vengono esportate in **nero**.
- L'esportazione usa [`stb_image_write.h`](https://github.com/nothings/stb).

| Formato | Supportato |
| ------- | ---------- |
| `.png`  | ✅         |

---

## 🗂️ Struttura del progetto

```
INPIXEL/
├── main.cpp                # Punto di ingresso e ciclo principale
├── global.h/.cpp           # Dimensione tela, matrice di pixel e colore attuale
├── essential.h             # Struct di base (Vector2, Vectorf2, RGB)
├── cursor.h/.cpp           # Posizione del cursore
├── editor.h/.cpp           # Pagina Editor (disegno e input)
├── palette.h/.cpp          # Pagina Palette (selezione colore RGB)
├── statusProgram.h/.cpp    # Pagina attuale (Editor / Palette)
├── exporter.h/.cpp         # Esportazione dell'immagine
├── updater.h/.cpp          # Cambio pagina (al momento non utilizzato)
└── stb_image_write.h       # Libreria usata per scrivere il PNG
```

---

## 📋 Requisiti

- **Windows**
- **g++ (MinGW)** per compilare i sorgenti
- Un terminale con supporto a **UTF-8** e ai **colori a 24 bit** (es. Windows Terminal)

---

## 🚀 Build

```bash
git clone -b v0.0.1a https://github.com/aleessandrodev/INPIXEL.git
cd INPIXEL
g++ *.cpp -o inpixel.exe
```

---

## 🛣️ Roadmap

- [x] Strumento matita
- [x] Palette di colori RGB
- [x] Tela di qualsiasi dimensione
- [x] Esportazione in PNG
- [x] Supporto Windows
- [ ] Apertura di immagini
- [ ] Scelta del formato di esportazione
- [ ] Correggere il rapporto d'aspetto dei pixel nel terminale
- [ ] Supporto Linux

---

## 🤝 Contribuire

1. Fai un **Fork** del progetto
2. Crea un branch (`git checkout -b feature/nome-funzionalita`)
3. Fai commit delle modifiche (`git commit -m "Aggiungi nome-funzionalita"`)
4. Fai push sul branch (`git push origin feature/nome-funzionalita`)
5. Apri una **Pull Request**

Per bug o suggerimenti, apri una [issue](https://github.com/aleessandrodev/INPIXEL/issues).

---

## 📄 Licenza

Distribuito con licenza **MIT**. Vedi il file `LICENSE`.

---

## 👤 Autore

**Alessandro** — [@aleessandrodev](https://github.com/aleessandrodev)

---

<div align="center">

Se il progetto ti piace, lascia una ⭐

</div>
