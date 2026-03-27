import tkinter as tk
from PIL import Image, ImageTk
import random
import os

# --- Setup main window ---
root = tk.Tk()
root.title("Rock Paper Scissors Game")
root.geometry("600x600")
root.config(bg="black")

# --- Load images ---
def load_image(name):
    try:
        img = Image.open(name).resize((120, 120))
        return ImageTk.PhotoImage(img)
    except:
        return None

image_dict = {
    "Rock": load_image("rock.png"),
    "Paper": load_image("paper.png"),
    "Scissors": load_image("scissors.png")
}

# --- Global state variables ---
player_score = 0
computer_score = 0
target_points = 0

# --- Functions ---
def reset_game():
    global player_score, computer_score, target_points
    try:
        target_points = int(target_entry.get())
    except ValueError:
        target_points = 3  # fallback default
    player_score = 0
    computer_score = 0
    score_label.config(text="Player: 0 | Computer: 0")
    result_label.config(text="")
    result_image_label.config(image="")
    enable_buttons()

def disable_buttons():
    rock_btn.config(state="disabled")
    paper_btn.config(state="disabled")
    scissors_btn.config(state="disabled")

def enable_buttons():
    rock_btn.config(state="normal")
    paper_btn.config(state="normal")
    scissors_btn.config(state="normal")

def play(player_choice):
    global player_score, computer_score, target_points
    computer_choice = random.choice(["Rock", "Paper", "Scissors"])
    
    if player_choice == computer_choice:
        result_text = "Draw!"
    elif (player_choice == "Rock" and computer_choice == "Scissors") or \
         (player_choice == "Paper" and computer_choice == "Rock") or \
         (player_choice == "Scissors" and computer_choice == "Paper"):
        result_text = "You Win!"
        player_score += 1
    else:
        result_text = "Computer Wins!"
        computer_score += 1

    score_label.config(text=f"Player: {player_score} | Computer: {computer_score}")
    result_label.config(text=f"You: {player_choice} | Computer: {computer_choice}\n{result_text}")

    show_result_image(player_choice)

    if player_score == target_points:
        result_label.config(text="🎉 You won the game!")
        disable_buttons()
    elif computer_score == target_points:
        result_label.config(text="💻 Computer won the game!")
        disable_buttons()

def show_result_image(choice):
    img = image_dict.get(choice)
    if img:
        result_image_label.config(image=img)
        result_image_label.image = img

# --- UI Components ---
title_label = tk.Label(root, text="Rock Paper Scissors", font=("Helvetica", 24, "bold"), bg="black", fg="white")
title_label.pack(pady=20)

score_label = tk.Label(root, text="Player: 0 | Computer: 0", font=("Helvetica", 18), bg="black", fg="white")
score_label.pack()

target_entry = tk.Entry(root, font=("Helvetica", 14), justify="center")
target_entry.insert(0, "3")
target_entry.pack(pady=10)

result_label = tk.Label(root, text="", font=("Helvetica", 16), bg="black", fg="white")
result_label.pack(pady=10)

result_image_label = tk.Label(root, bg="black")
result_image_label.pack(pady=10)

button_frame = tk.Frame(root, bg="black")
button_frame.pack(pady=10)

rock_btn = tk.Button(button_frame, text="🪨 Rock", width=12, command=lambda: play("Rock"))
paper_btn = tk.Button(button_frame, text="📄 Paper", width=12, command=lambda: play("Paper"))
scissors_btn = tk.Button(button_frame, text="✂️ Scissors", width=12, command=lambda: play("Scissors"))

rock_btn.grid(row=0, column=0, padx=10)
paper_btn.grid(row=0, column=1, padx=10)
scissors_btn.grid(row=0, column=2, padx=10)

reset_btn = tk.Button(root, text="Start / Reset Game", font=("Helvetica", 14), bg="orange", command=reset_game)
reset_btn.pack(pady=20)

# Start GUI
root.mainloop()
