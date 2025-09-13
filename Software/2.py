class Product:
    def __init__(self, product_id, name, price, stock):
        self.product_id = product_id
        self.name = name
        self.price = price
        self.stock = stock

    def update_stock(self, amount):
        self.stock += amount
        return f"Product ID: {self.product_id} - New stock level: {self.stock}"

    def reduce_stock(self, amount):
        if amount > self.stock:
            return f"Product ID: {self.product_id} - Insufficient stock"
        self.stock -= amount
        return f"Product ID: {self.product_id} - Stock reduced. New stock level: {self.stock}"

# Example usage
product = Product(product_id=1, name='Laptop', price=999.99, stock=50)

# Update stock
print(product.update_stock(20))  # Output: Product ID: 1 - New stock level: 70

# Reduce stock
print(product.reduce_stock(30))  # Output: Product ID: 1 - Stock reduced. New stock level: 40
print(product.reduce_stock(50))  # Output: Product ID: 1 - Insufficient stock
