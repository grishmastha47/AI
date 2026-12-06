class Perceptron:
    def __init__(self, input_size, lr=0.1, epochs=10):
        self.weights = [0.0] * (input_size + 1)  # +1 for bias
        self.lr = lr
        self.epochs = epochs

    def activation(self, x):
        return 1 if x >= 0 else 0

    def predict(self, x):
        # weighted sum = bias + sum(wi*xi)
        z = self.weights[0] + sum(w * xi for w, xi in zip(self.weights[1:], x))
        return self.activation(z)

    def train(self, X, y):
        for _ in range(self.epochs):
            for xi, target in zip(X, y):
                prediction = self.predict(xi)
                error = target - prediction
                # update weights
                for i in range(len(xi)):
                    self.weights[i+1] += self.lr * error * xi[i]
                self.weights[0] += self.lr * error  # bias update

# -----------------------------
# AND gate
# -----------------------------
X_and = [[0,0],[0,1],[1,0],[1,1]]
y_and = [0,0,0,1]

p_and = Perceptron(input_size=2)
p_and.train(X_and, y_and)

print("AND Gate Results:")
for x in X_and:
    print(f"{x} -> {p_and.predict(x)}")

# -----------------------------
# OR gate
# -----------------------------
X_or = [[0,0],[0,1],[1,0],[1,1]]
y_or = [0,1,1,1]

p_or = Perceptron(input_size=2)
p_or.train(X_or, y_or)

print("\nOR Gate Results:")
for x in X_or:
    print(f"{x} -> {p_or.predict(x)}")

# -----------------------------
# NOT gate
# -----------------------------
X_not = [[0],[1]]
y_not = [1,0]

p_not = Perceptron(input_size=1)
p_not.train(X_not, y_not)

print("\nNOT Gate Results:")
for x in X_not:
    print(f"{x} -> {p_not.predict(x)}")

print("\nLAB NO:IV(1)\tNAME:Grishma Shrestha\tROLL NO:14")