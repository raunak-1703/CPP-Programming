import tkinter as tk
from tkinter import messagebox
import random

class NumberGuessingGame:
    def __init__(self, root):
        self.root = root
        self.root.title("Number Guessing Game")
        self.reset_game()

        self.label = tk.Label(root, text="Guess a number between 1 and 100")
        self.label.pack(pady=10)

        self.entry = tk.Entry(root)
        self.entry.pack()

        self.button = tk.Button(root, text="Submit", command=self.check_guess)
        self.button.pack(pady=10)

        self.result_label = tk.Label(root, text="")
        self.result_label.pack()

    def reset_game(self):
        self.number = random.randint(1, 100)
        self.chances = 0

    def check_guess(self):
        guess = self.entry.get()
        if not guess.isdigit():
            messagebox.showwarning("Invalid Input", "Please enter a valid number!")
            return

        guess = int(guess)
        self.chances += 1

        if guess == self.number:
            msg = f"🎉 Correct! You won in {self.chances} tries!"
            play_again = messagebox.askyesno("Winner!", msg + "\nDo you want to play again?")
            if play_again:
                self.reset_game()
                self.result_label.config(text="")
                self.entry.delete(0, tk.END)
            else:
                self.root.destroy()
        elif guess < self.number:
            self.result_label.config(text="⬆️ Too low! Try a larger number.")
        else:
            self.result_label.config(text="⬇️ Too high! Try a smaller number.")

# Create the GUI app
root = tk.Tk()
game = NumberGuessingGame(root)
root.mainloop()
