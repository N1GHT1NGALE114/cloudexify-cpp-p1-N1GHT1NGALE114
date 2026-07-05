# Number Guessing Game - Project 1

### Student Information
* **Name:** Danish Nadeem
* **Registration Number:** CX-INT-2026-CPP-0358

---

### Features List
* **Difficulty Selection:** Offers Easy (1-50), Medium (1-100), and Hard (1-200) options to scale the secret number range.
* **Persistent High Score:** Uses file handling (`bestscore.txt`) to save and track the player's best (lowest) attempt score across game sessions[cite: 1].
* **Smart Input Validation:** Filters out out-of-bounds guesses without penalizing the user's attempt count[cite: 1].
* **Dynamic Feedback:** Provides real-time guidance ("Too LOW" or "Too HIGH") after every valid attempt[cite: 1].
* **Replay Loop:** Allows players to continuously start new rounds seamlessly without restarting the executable[cite: 1].

---

### Screenshots
Below are screenshots demonstrating the application running successfully in the terminal[cite: 1]:

#### 1. Game Setup & Difficulty Selection
![Game Menu](screenshot_1.png)

#### 2. Gameplay & Correct Guess Feedback
![Gameplay Win](screenshot_2.png)

---

### How to Run

#### Prerequisites
Ensure you have a C++ compiler installed (like `g++`) and configured in your system environment path[cite: 1].

#### 1. Compilation
Open your terminal in the repository folder and run[cite: 1]:
```bash
g++ guess_game.cpp -o guess_game