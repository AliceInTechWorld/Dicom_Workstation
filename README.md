# DICOM Workstation

A desktop medical image viewer for **CT and ultrasound** DICOM images, written in **modern C++ (C++20)** with **Qt 6** and **DCMTK**.

This is a personal portfolio project. It is being built step by step to show how a clinical imaging workstation is structured: MVC architecture, DICOM parsing, and a dark, radiology-style user interface.

> ⚠️ **Not for clinical use.** 

---

## Features

### Done
- Main window with menu bar, icon toolbar and a dark navy theme (Qt Style Sheets, one `.qss` per pane)
- Fixed pane layout:
  - **Study Browser**: Patient → Study → Series tree
  - **Thumbnails**: grid of image previews
  - **Image View**: central viewing area (`QGraphicsView`)
  - **Image Info**: tabs for Measurements, Annotations and DICOM Tags
- **Open DICOM file**: reads patient, study and series tags with DCMTK and shows them in the Study Browser
- MVC structure: views emit signals, a controller reads the file through the model and updates the views

### Planned
- Display CT and ultrasound images (greyscale and colour, multi-frame cine)
- Window / level (with CT presets), zoom, pan, rotate, reset view
- Open a **DICOMDIR** or a folder, grouping files by Patient / Study / Series UID
- Measurements: length, angle, ROI; text annotations; undo / redo
- DICOM tag table in the Image Info pane
- Background loading for large studies
- Multi-planar reconstruction (MPR)

---

## Tech stack

| Area | Technology |
|---|---|
| Language | C++20 |
| UI | Qt 6 Widgets (Fusion style + Qt Style Sheets) |
| DICOM | DCMTK |
| Build | CMake (presets) + Ninja |
| Dependencies | vcpkg (manifest mode) |
| Compiler | MSVC (Visual Studio 2022) |
| IDE | Visual Studio 2022 / Qt Creator |

---

## Architecture

The app follows **Model-View-Controller**:

```
View  ──signal──►  Controller  ──calls──►  Model
  ▲                    │                     │
  └──── updates ───────┘◄──── result ────────┘
```

| Layer | Classes | Responsibility |
|---|---|---|
| **View** | `MainView`, `StudyBrowserView`, `ThumbNailView`, `ImageView`, `ImageInfoView` | Show data and report user actions as Qt signals. No DICOM logic. |
| **Controller** | `StudyController` | Connects views and models. Handles opening files and filling the study tree. |
| **Model** | `DicomInfo`, `DicomFileReader` | Read DICOM files with DCMTK and hold the attributes. No UI code. |

Rules followed:
- Views never read files or call DCMTK.
- Models never touch widgets.
- Panes never talk to each other directly; communication goes through a controller.
- Controllers are created in `main.cpp` (the root).

---

## Project structure

```
Dicom_Workstation/
├── CMakeLists.txt          # top-level CMake project
├── CMakePresets.json       # x64-debug / x64-release presets (uses vcpkg)
├── vcpkg.json              # dependencies: dcmtk, qtbase
└── Dicom_Workstation/
    ├── CMakeLists.txt      # app target
    ├── include/dw/app/
    │   ├── Constants.h     # app-wide constants (names, sizes, fonts)
    │   ├── controller/     # StudyController
    │   ├── model/          # DicomInfo, DicomFileReader
    │   └── view/           # MainView and the panes
    ├── src/
    │   ├── main.cpp
    │   ├── controller/
    │   ├── model/
    │   └── view/           # .cpp files + MainView.ui
    └── resources/
        ├── resources.qrc
        ├── icons/          # toolbar and app icons
        └── theme/          # Base.qss and one .qss per pane
```

---

## Building (Windows)

### Prerequisites
- **Visual Studio 2022** with the *Desktop development with C++* workload (includes CMake and Ninja)
- **Git**
- **vcpkg**, with the `VCPKG_ROOT` environment variable set to its folder

```powershell
git clone https://github.com/microsoft/vcpkg C:\GitHub\vcpkg
C:\GitHub\vcpkg\bootstrap-vcpkg.bat
setx VCPKG_ROOT C:\GitHub\vcpkg
```

### Build
1. Clone this repository:
   ```powershell
   git clone https://github.com/AliceInTechWorld/Dicom_Workstation.git
   ```
2. Open the folder in **Visual Studio 2022** (*File → Open → Folder*) or open `CMakeLists.txt` in **Qt Creator**.
3. Select the **x64-debug** preset.
4. Build. On the first build, vcpkg downloads and compiles **Qt** and **DCMTK** automatically, which can take a long time. Later builds are fast.
5. Run `Dicom_Workstation.exe`. The required Qt plugins (`platforms`, `styles`) are copied next to the executable after each build.

---

## Test data

Sample DICOM files are **not** included in this repository (`*.dcm` is ignored). Free, de-identified test images are available from, for example:
- Charruasoft DICOM samples (synthetic CT and ultrasound, CC0)
- The Cancer Imaging Archive (TCIA)
- pydicom test files (includes a sample DICOMDIR)


---

## Coding conventions
- Classes in `UpperCamelCase`; views end in `View`, controllers in `Controller`
- Members use the `m_` prefix (`m_studyBrowser`)
- Constants live in `Constants.h` as `static constexpr` values with a `DW_` prefix
- Include guards with `#ifndef` / `#define`
- Qt widgets are created with `new` and a parent (Qt manages their lifetime)
- Each pane loads its own `.qss` style sheet

---

## License

This project is licensed under the MIT License. See [LICENSE.txt](LICENSE.txt).

## Author

**Aleena** ([@AliceInTechWorld](https://github.com/AliceInTechWorld))
Software engineer with 8 years of experience in medical imaging software (CT and ultrasound workstations, DICOM).
