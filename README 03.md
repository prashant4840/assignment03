🎮 Tic Tac Toe – Assignment 03 (Casual README)

📝 What This Project Is

For Assignment 3, I needed to make my own game in C. I decided to build a classic Tic Tac Toe game that runs in the terminal. It’s simple, fun, and a great way to show what I learned from the earlier assignments.

The game is Player vs Computer, and the computer uses a basic strategy to block you or try to win.


⸻

💡 Game Idea

The idea is straightforward:
You’re X, the computer is O, and both take turns placing marks on a 3×3 board. Whoever gets three in a row first wins. If the board fills up with no winner, it’s a draw.


⸻

📏 Rules

Here’s how the game works:
	•	The board has 9 spots, numbered 1 to 9.
	•	You always play first using X.
	•	The computer uses O.
	•	On your turn, just enter a number from 1 to 9 to place your X.
	•	You can’t choose a spot that’s already taken.
	•	The game checks for:
	•	✔ A winner
	•	✔ A draw
	•	✔ Valid moves

    Pretty simple!

    🎮 Controls

Each number from 1 to 9 represents a position:

 1 | 2 | 3
---+---+---
 4 | 5 | 6
---+---+---
 7 | 8 | 9

 So if you want the top-left corner, press 1.
Middle? Press 5.
Bottom-right? Press 9.

Easy and fast.

✨ Game Features

Here’s what the game includes:
	•	✔ Player vs Computer
	•	✔ Computer tries to win or block you
	•	✔ Clean board redraw after each turn
	•	✔ Input checking (no crashing or overwriting moves)
	•	✔ Simple and readable C code
	•	✔ Only standard C libraries (works on macOS, Linux, Windows)

It’s a complete terminal-based game with all the basics done right.

▶️ How to Run the Game

On macOS or Linux:

gcc owngame.c -o owngame
./owngame

That’s it — no extra libraries needed.

⸻

📂 Project Files
	•	owngame.c — the full game source code
	•	README.md — this file

⸻


⸻

THANKYOU






