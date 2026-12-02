class bankaccount:
    def __init__(self,accno,name,type,balance):
        self.accno=accno
        self.name=name
        self.type=type
        self.balance=balance
    def deposit(self,amount):
        self.balance+=amount
    def withdraw(self,amount):
        if amount<=self.balance:
            self.balance-=amount
        else:
            print("Insufficient balance")
    def display(self):
        print("Account number:",self.accno)
        print("Name:",self.name)
        print("Account type:",self.type)
        print("Balance:",self.balance)

b=bankaccount(101,"rose","saving",5000)
b.deposit(1000)
b.withdraw(1500)
b.display()
