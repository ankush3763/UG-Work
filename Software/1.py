class Customer:
    def __init__(self, customer_id, name, account_number, balance):
        self.customer_id = customer_id
        self.name = name
        self.account_number = account_number
        self.balance = balance

    def check_balance(self):
        return self.balance

    def withdraw_cash(self, amount):
        if amount > self.balance:
            print("Insufficient balance")
        else:
            self.balance -= amount
            print(f"Withdrew {amount}. New balance: {self.balance}")

customer = Customer(customer_id=1, name="ANKUSH KUMAR GIRI", account_number="123456789", balance=1000.0)
print(customer.check_balance())  
print(customer.withdraw_cash(500))
print(customer.withdraw_cash(600))
