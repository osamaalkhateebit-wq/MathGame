# MathGame
A console-based math quiz game written in C++ that generates random arithmetic questions based on the player's chosen difficulty level and operation type.

## Features
- **Custom Question Count:** Choose how many questions you want in each round.
- **Difficulty Levels:**
  - **Easy:** Numbers from `1` to `10`
  - **Medium:** Numbers from `10` to `50`
  - **Hard:** Numbers from `50` to `100`
  - **Mix:** Randomly picks a difficulty level for each question
- **Operations:**
  - **Addition (`+`)**, **Subtraction (`-`)**, **Multiplication (`*`)**, **Division (`/`)**, or **Mix** (random operation per question)
- **Interactive Feedback & Scoring:** Displays visual color feedback in the console for right/wrong answers, shows the correct answer on mistakes, calculates total right/wrong answers, and determines a final **PASS** or **FAIL** result.
- **Replayable Rounds:** Option to play again (`Y/N`) with a fresh screen.
