import random

# Fitness function: maximize f(x) = x^2
def fitness(x):
    return x * x

# Convert integer to 5-bit binary string
def int_to_bin(x):
    return format(x, '05b')

# Convert binary string to integer
def bin_to_int(b):
    return int(b, 2)

# Selection: pick two parents based on fitness (roulette wheel)
def selection(population):
    total_fitness = sum(fitness(bin_to_int(ind)) for ind in population)
    probs = [fitness(bin_to_int(ind)) / total_fitness for ind in population]
    return random.choices(population, probs, k=2)

# Crossover: single point
def crossover(parent1, parent2):
    point = random.randint(1, len(parent1)-1)
    child1 = parent1[:point] + parent2[point:]
    child2 = parent2[:point] + parent1[point:]
    return child1, child2

# Mutation: flip a random bit
def mutate(individual, mutation_rate=0.1):
    individual = list(individual)
    for i in range(len(individual)):
        if random.random() < mutation_rate:
            individual[i] = '1' if individual[i] == '0' else '0'
    return ''.join(individual)

# Genetic Algorithm
def genetic_algorithm(generations=7, population_size=6):
    # Step 1: Initialize population randomly
    population = [int_to_bin(random.randint(0, 31)) for _ in range(population_size)]

    for gen in range(generations):
        print(f"Generation {gen}: {[bin_to_int(ind) for ind in population]}")

        # Step 2: Evaluate fitness
        population = sorted(population, key=lambda ind: fitness(bin_to_int(ind)), reverse=True)

        # Step 3: Selection
        new_population = population[:2]  # elitism: keep best 2

        while len(new_population) < population_size:
            parent1, parent2 = selection(population)
            child1, child2 = crossover(parent1, parent2)
            child1 = mutate(child1)
            child2 = mutate(child2)
            new_population.extend([child1, child2])

        population = new_population[:population_size]

    # Final best solution
    best = max(population, key=lambda ind: fitness(bin_to_int(ind)))
    print("\nBest solution:", bin_to_int(best), "with fitness =", fitness(bin_to_int(best)))

# Run GA
genetic_algorithm()
print("\nLAB NO:IV(4)\tNAME:Grishma Shrestha\tROLL NO:14")