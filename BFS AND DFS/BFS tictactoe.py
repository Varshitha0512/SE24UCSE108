from collections import deque

# Check if X wins
def is_goal(board):
    win_positions = [(0,1,2),(3,4,5),(6,7,8),
                     (0,3,6),(1,4,7),(2,5,8),
                     (0,4,8),(2,4,6)]
    
    for i, j, k in win_positions:
        if board[i] == board[j] == board[k] == 'X':
            return True
    return False


# Generate next states
def generate_children(board):
    children = []
    for i in range(9):
        if board[i] == '_':
            new_board = board[:i] + 'X' + board[i+1:]
            children.append(new_board)
    return children


# BFS Algorithm
def bfs():
    initial = "_________"
    queue = deque([initial])
    visited = set()
    
    while queue:
        state = queue.popleft()
        
        if state in visited:
            continue
        visited.add(state)
        
        if is_goal(state):
            print("BFS Found Winning State:")
            print_board(state)
            return
        
        for child in generate_children(state):
            queue.append(child)

    print("No solution found.")


# Print board nicely
def print_board(board):
    for i in range(0, 9, 3):
        print(board[i], board[i+1], board[i+2])
    print()


bfs()