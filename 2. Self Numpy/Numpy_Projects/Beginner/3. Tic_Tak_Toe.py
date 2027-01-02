
import numpy as np

board = np.full((3, 3), " ")

board[0, 0] = "X"
board[0, 1] = ""
board[0, 2] = "X"
board[1, 0] = "X"
board[1, 1] = "X"
board[1, 2] = "X"
board[2, 0] = "X"
board[2, 1] = ""
board[2, 2] = "X"
# board[2, 3] = ""


print(board)