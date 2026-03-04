# BFS and DFS Tic-Tac-Toe Search (Python)

This project demonstrates the use of **Breadth First Search (BFS)** and **Depth First Search (DFS)** algorithms to find a winning state in a Tic-Tac-Toe board.

## Description
The board is represented as a string of 9 positions where `_` indicates an empty space.  
The program generates possible board states by placing **'X'** in empty positions and checks if any state forms a winning combination.

## Algorithms Used

### BFS (Breadth First Search)
- Uses a **queue** (`deque`).
- Explores states level by level.
- Finds a winning board state if it exists.

### DFS (Depth First Search)
- Uses a **stack**.
- Explores states deeply before backtracking.
- Also searches for a winning board state.

## Output
When a winning configuration is found, the program prints the Tic-Tac-Toe board.

## Run the Program