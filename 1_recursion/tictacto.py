import math

# Initialize board
board = [' ' for _ in range(9)]  # 3x3 board in a flat list

# Print the board
def print_board():
    for i in range(3):
        print('|'.join(board[i*3:(i+1)*3]))
        if i < 2:
            print("-----")

# Check for winner
def check_winner(b, player):
    win_cond = [
        [0,1,2], [3,4,5], [6,7,8],  # Rows
        [0,3,6], [1,4,7], [2,5,8],  # Columns
        [0,4,8], [2,4,6]            # Diagonals
    ]
    for cond in win_cond:
        if all(b[i] == player for i in cond):
            return True
    return False

# Check if the board is full
def is_draw():
    return ' ' not in board

# Minimax Algorithm
def minimax(b, depth, is_maximizing):
    if check_winner(b, 'X'):
        return 1
    elif check_winner(b, 'O'):
        return -1
    elif is_draw():
        return 0

    if is_maximizing:
        best_score = -math.inf
        for i in range(9):
            if b[i] == ' ':
                b[i] = 'X'
                score = minimax(b, depth + 1, False)
                b[i] = ' '
                best_score = max(score, best_score)
        return best_score
    else:
        best_score = math.inf
        for i in range(9):
            if b[i] == ' ':
                b[i] = 'O'
                score = minimax(b, depth + 1, True)
                b[i] = ' '
                best_score = min(score, best_score)
        return best_score

# AI move using Minimax
def ai_move():
    best_score = -math.inf
    move = -1
    for i in range(9):
        if board[i] == ' ':
            board[i] = 'X'
            score = minimax(board, 0, False)
            board[i] = ' '
            if score > best_score:
                best_score = score
                move = i
    board[move] = 'X'

# Human move
def human_move():
    while True:
        try:
            move = int(input("Enter your move (1-9): ")) - 1
            if board[move] == ' ':
                board[move] = 'O'
                break
            else:
                print("Cell already taken.")
        except (IndexError, ValueError):
            print("Invalid move. Enter a number between 1 and 9.")

# Main game loop
def play_game():
    print("Welcome to Tic-Tac-Toe! You are 'O', AI is 'X'")
    print_board()

    while True:
        # Human move
        human_move()
        print_board()
        if check_winner(board, 'O'):
            print("You win!")
            break
        if is_draw():
            print("It's a draw!")
            break

        # AI move
        print("AI is making a move...")
        ai_move()
        print_board()
        if check_winner(board, 'X'):
            print("AI wins!")
            break
        if is_draw():
            print("It's a draw!")
            break

play_game()
