# 🧠 Mini Quiz Game (Console Edition)

An interactive, multi-round C++ console quiz application featuring pattern recognition, logic puzzles, film genre trivia, and an administrative mode allowing users to add custom questions dynamically.

---

## 🔑 Login Credentials

The game is protected with an initial authentication screen:

| Field | Credential |
| :--- | :--- |
| **Username** | `BSIT1D` |
| **Password** | `CSPC` |

---

## 🌟 Key Features

### 🎮 Dual User Modes
- **Player Mode:** Take the standard 15-question quiz covering multiple categories.
- **Admin Mode:** Create and inject **3 or 5 custom questions and answers** into the quiz runtime, expanding the challenge to up to 20 questions.

### 📝 Multi-Category Tests
1. **Test I: Multiple Choice (Pattern Recognition):** Letter and number series puzzles with instant feedback.
2. **Test II: Identification (Math & Logic Sequences):** Fill-in-the-blank numerical and alphabetical pattern identification.
3. **Test III: Word Bank Identification (Film Genres):** Genre definition matching (*Action, Drama, Horror, Comedy, Adventure*).
4. **Test IV: Custom Admin Questions:** Dynamically presented questions created during the Admin session.

### 📊 Real-Time Scoreboard
- Dynamic tracking of both **`SCORE`** (correct answers) and **`WRONG`** counters displayed at every step.
- Immediate feedback showing whether an answer was correct or incorrect, along with the correct answer reveal.

---

## ⚙️ Tech Stack & Programming Concepts

- **Language:** C++
- **Control Flow:** Nested conditionals, loop-controlled authentication, and dynamic branching.
- **Input Handling:** Robust string and line parsing using `std::cin` and `std::getline()`.
- **Terminal UX:** ASCII art title screen, screen buffer clearing (`system("cls")`), and pause-to-continue flow control.

---

> **Note:** This project uses `system("cls")` for clearing the screen, so it is optimized for **Windows Command Prompt** or **PowerShell**.

