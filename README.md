<div align="center">

# 🌡️ ThermoSwitch — 6-Way Temperature Converter in C

**Convert seamlessly between Celsius (°C), Fahrenheit (°F), and Kelvin (K) right from your terminal.**

![Language](https://shields.io)
![Interface](https://shields.io)
![Precision](https://shields.io)

</div>

---

## 🔍 Overview

**ThermoSwitch** is a menu-driven console utility written in C that performs all **six core thermodynamic temperature conversions**. Powered by a clean `switch-case` architecture and floating-point arithmetic, it takes any temperature value and instantly outputs the converted reading rounded to two decimal places.

---

## 🧮 Conversion Matrix & Formulas

| Option | Conversion | Formula Used |
| :---: | :--- | :--- |
| **`1`** | **Fahrenheit → Celsius** | \(C = (F - 32) \times \frac{5}{9}\) |
| **`2`** | **Fahrenheit → Kelvin** | \(K = (F - 32) \times \frac{5}{9} + 273.15\) |
| **`3`** | **Celsius → Fahrenheit** | \(F = \left(C \times \frac{9}{5}\right) + 32\) |
| **`4`** | **Celsius → Kelvin** | \(K = C + 273.15\) |
| **`5`** | **Kelvin → Celsius** | \(C = K - 273.15\) |
| **`6`** | **Kelvin → Fahrenheit** | \(F = (K - 273.15) \times \frac{9}{5} + 32\) |

---

## ✨ Key Highlights

* **All-in-One 6-Mode Menu:** Supports bi-directional conversion across all three major temperature scales.
* **Precision Formatting:** Uses `%.2f` format specifiers to deliver clean, accurate results up to two decimal places.
* **Invalid Input Handling:** Includes a `default` branch to catch unsupported menu options gracefully.

---

## 🚀 Quick Start

### 1. Clone the Repository
```bash
git clone https://github.com<your-repo-name>.git
cd <your-repo-name>
```

### 2. Compile the Program
```bash
gcc temperature_converter.c -o temperature_converter
```

### 3. Run the Executable
* **Windows:**
  ```bash
  temperature_converter.exe
  ```
* **Linux / macOS:**
  ```bash
  ./temperature_converter
  ```

---

## 🖥️ Terminal Preview

```text
1 fahrenheit to celsius
2 fahrenheit to kelvin
3 celsius to fahrenheit
4 celsius to kelvin
5 kelvin to celsius
6 kelvin to fahrenheit
enter a temperature: 100
enter case: 3
100.00C=212.00F
```

---

## 🛠️ Core C Concepts Applied

* Multi-way branching with `switch-case` & `default`
* Floating-point precision (`float` & `%.2f`)
* Operator precedence in arithmetic expressions

---

<div align="center">

### 👩‍💻 Crafted by **Khushi Antwal**
[![GitHub](https://shields.io)](https://github.com)

</div>
