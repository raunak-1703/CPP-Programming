import tkinter as tk
from tkinter import messagebox

class BankApp:
    def __init__(self, root):
        self.balance = 0.0
        self.root = root
        self.root.title("Simple Bank System")

        self.label = tk.Label(root, text="Welcome to our Bank!", font=("Helvetica", 16))
        self.label.pack(pady=10)

        self.balance_label = tk.Label(root, text=f"Current Balance: ₹{self.balance:.2f}", font=("Helvetica", 14))
        self.balance_label.pack(pady=5)

        self.deposit_button = tk.Button(root, text="Deposit", command=self.deposit)
        self.deposit_button.pack(pady=5)

        self.withdraw_button = tk.Button(root, text="Withdraw", command=self.withdraw)
        self.withdraw_button.pack(pady=5)

        self.check_balance_button = tk.Button(root, text="Check Balance", command=self.show_balance)
        self.check_balance_button.pack(pady=5)

        self.exit_button = tk.Button(root, text="Exit", command=root.quit)
        self.exit_button.pack(pady=10)

    def show_balance(self):
        messagebox.showinfo("Balance", f"Your current balance is ₹{self.balance:.2f}")

    def deposit(self):
        amount = self.get_amount("Deposit")
        if amount is not None:
            if amount < 0:
                messagebox.showerror("Error", "Cannot deposit a negative amount!")
            else:
                self.balance += amount
                self.update_balance()
                messagebox.showinfo("Success", f"Deposited ₹{amount:.2f} successfully!")

    def withdraw(self):
        amount = self.get_amount("Withdraw")
        if amount is not None:
            if amount < 0:
                messagebox.showerror("Error", "Cannot withdraw a negative amount!")
            elif amount > self.balance:
                messagebox.showerror("Error", "Insufficient balance!")
            else:
                self.balance -= amount
                self.update_balance()
                messagebox.showinfo("Success", f"Withdrawn ₹{amount:.2f} successfully!")

    def get_amount(self, action):
        amount_str = tk.simpledialog.askstring(action, f"Enter amount to {action.lower()}:")
        try:
            return float(amount_str)
        except (ValueError, TypeError):
            messagebox.showerror("Error", "Invalid input!")
            return None

    def update_balance(self):
        self.balance_label.config(text=f"Current Balance: ₹{self.balance:.2f}")

# Run the app
if __name__ == "__main__":
    import tkinter.simpledialog
    root = tk.Tk()
    app = BankApp(root)
    root.mainloop()
