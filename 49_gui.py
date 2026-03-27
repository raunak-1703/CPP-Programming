import tkinter as tk
from tkinter import messagebox, simpledialog
import random

class TicTacToe:
    def __init__(self, root):
        self.root = root
        self.root.title("Tic Tac Toe - GUI")
        self.board = [' '] * 9
        self.player_symbol = 'X'
        self.computer_symbol = 'O'
        self.player_score = 0
        self.computer_score = 0
        self.target_points = 1
        self.buttons = []
        self.start_game()

    def start_game(self):
        self.player_score = 0
        self.computer_score = 0
        self.target_points = simpledialog.askinteger("Points", "Play until how many points?")
        if not self.target_points:
            self.root.destroy()
            return

        self.main_frame = tk.Frame(self.root)
        self.main_frame.pack()
        self.draw_board()
        self.play_round()

    def draw_board(self):
        self.buttons = []
        for i in range(9):
            btn = tk.Button(self.main_frame, text=' ', font=('Helvetica', 20), width=5, height=2,
                            command=lambda i=i: self.player_move(i))
            btn.grid(row=i//3, column=i%3)
            self.buttons.append(btn)

    def reset_board(self):
        self.board = [' '] * 9
        for btn in self.buttons:
            btn.config(text=' ', state=tk.NORMAL)

    def player_move(self, idx):
        if self.board[idx] == ' ':
            self.board[idx] = self.player_symbol
            self.buttons[idx].config(text=self.player_symbol, state=tk.DISABLED)
            if self.check_winner(self.player_symbol):
                self.player_score += 1
                messagebox.showinfo("Winner", "Player won this round!")
                self.check_game_over()
                return
            elif self.check_tie():
                messagebox.showinfo("Draw", "This round is a draw.")
                self.check_game_over()
                return
            self.root.after(500, self.computer_move)

    def computer_move(self):
        empty = [i for i, val in enumerate(self.board) if val == ' ']
        if empty:
            idx = random.choice(empty)
            self.board[idx] = self.computer_symbol
            self.buttons[idx].config(text=self.computer_symbol, state=tk.DISABLED)
            if self.check_winner(self.computer_symbol):
                self.computer_score += 1
                messagebox.showinfo("Winner", "Computer won this round!")
                self.check_game_over()
            elif self.check_tie():
                messagebox.showinfo("Draw", "This round is a draw.")
                self.check_game_over()

    def check_winner(self, mark):
        wins = [(0,1,2),(3,4,5),(6,7,8),(0,3,6),
                (1,4,7),(2,5,8),(0,4,8),(2,4,6)]
        return any(self.board[a] == self.board[b] == self.board[c] == mark for a,b,c in wins)

    def check_tie(self):
        return all(space != ' ' for space in self.board)

    def toss(self):
        result = random.choice(["HEADS", "TAILS"])
        choice = simpledialog.askstring("Toss", "Choose Heads or Tails: ").upper()
        if choice == result:
            messagebox.showinfo("Toss", "Player won the toss. Player goes first.")
            return True
        else:
            messagebox.showinfo("Toss", "Computer won the toss. Computer goes first.")
            return False

    def play_round(self):
        self.reset_board()
        first = self.toss()
        if not first:
            self.computer_move()

    def check_game_over(self):
        if self.player_score == self.target_points:
            self.show_final("Player")
        elif self.computer_score == self.target_points:
            self.show_final("Computer")
        else:
            self.play_round()

    def show_final(self, winner):
        again = messagebox.askyesno("Game Over", f"{winner} won the game!\nPlay again?")
        if again:
            self.reset_board()
            self.start_game()
        else:
            self.root.destroy()

# Run the game
root = tk.Tk()
game = TicTacToe(root)
root.mainloop()
