import math
import random

# Sigmoid activation function and its derivative
def sigmoid(x):
    return 1 / (1 + math.exp(-x))

def sigmoid_derivative(x):
    return x * (1 - x)

# Neural Network class
class NeuralNetwork:
    def __init__(self, input_size, hidden_size, output_size, lr=0.5, epochs=10000):
        # Initialize weights randomly
        self.lr = lr
        self.epochs = epochs
        self.w_input_hidden = [[random.uniform(-1, 1) for _ in range(hidden_size)] for _ in range(input_size)]
        self.w_hidden_output = [random.uniform(-1, 1) for _ in range(hidden_size)]
        self.bias_hidden = [random.uniform(-1, 1) for _ in range(hidden_size)]
        self.bias_output = random.uniform(-1, 1)

    def train(self, X, y):
        for _ in range(self.epochs):
            for xi, target in zip(X, y):
                # Forward pass
                hidden_input = [sum(xi[j] * self.w_input_hidden[j][i] for j in range(len(xi))) + self.bias_hidden[i] for i in range(len(self.bias_hidden))]
                hidden_output = [sigmoid(h) for h in hidden_input]

                final_input = sum(hidden_output[i] * self.w_hidden_output[i] for i in range(len(hidden_output))) + self.bias_output
                final_output = sigmoid(final_input)

                # Backpropagation
                error = target - final_output
                d_output = error * sigmoid_derivative(final_output)

                # Hidden layer error
                d_hidden = [d_output * self.w_hidden_output[i] * sigmoid_derivative(hidden_output[i]) for i in range(len(hidden_output))]

                # Update weights hidden → output
                for i in range(len(self.w_hidden_output)):
                    self.w_hidden_output[i] += self.lr * d_output * hidden_output[i]

                # Update bias output
                self.bias_output += self.lr * d_output

                # Update weights input → hidden
                for i in range(len(self.w_input_hidden)):
                    for j in range(len(self.w_input_hidden[i])):
                        self.w_input_hidden[i][j] += self.lr * d_hidden[j] * xi[i]

                # Update bias hidden
                for i in range(len(self.bias_hidden)):
                    self.bias_hidden[i] += self.lr * d_hidden[i]

    def predict(self, x):
        hidden_input = [sum(x[j] * self.w_input_hidden[j][i] for j in range(len(x))) + self.bias_hidden[i] for i in range(len(self.bias_hidden))]
        hidden_output = [sigmoid(h) for h in hidden_input]

        final_input = sum(hidden_output[i] * self.w_hidden_output[i] for i in range(len(hidden_output))) + self.bias_output
        final_output = sigmoid(final_input)
        return round(final_output)  # round to 0 or 1
        

# -----------------------------
# Training XOR gate
# -----------------------------
X = [[0,0],[0,1],[1,0],[1,1]]
y = [0,1,1,0]

nn = NeuralNetwork(input_size=2, hidden_size=2, output_size=1, lr=0.5, epochs=10000)
nn.train(X, y)

print("XOR Gate Results:")
for x in X:
    print(f"{x} -> {nn.predict(x)}")
print("\nLAB NO:IV(2)\tNAME:Grishma Shrestha\tROLL NO:14")