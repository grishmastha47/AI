from collections import deque

# Each state is represented as (x, y) where
# x = amount of water in 4-gallon jug
# y = amount of water in 3-gallon jug

def water_jug_problem():
    visited = set()
    queue = deque()
    
    # Start with both jugs empty
    queue.append((0, 0))
    visited.add((0, 0))
    
    while queue:
        x, y = queue.popleft()
        print(f"Jug1(4-gal): {x}, Jug2(3-gal): {y}")
        
        # Goal: exactly 2 gallons in 4-gallon jug
        if x == 2:
            print("✅ Solution found!")
            return
        
        # Possible moves:
        moves = []
        
        # Fill jug1 (4-gal)
        moves.append((4, y))
        # Fill jug2 (3-gal)
        moves.append((x, 3))
        # Empty jug1
        moves.append((0, y))
        # Empty jug2
        moves.append((x, 0))
        # Pour jug1 → jug2
        pour = min(x, 3 - y)
        moves.append((x - pour, y + pour))
        # Pour jug2 → jug1
        pour = min(y, 4 - x)
        moves.append((x + pour, y - pour))
        
        # Add new states to queue
        for state in moves:
            if state not in visited:
                visited.add(state)
                queue.append(state)

water_jug_problem()
print("\nLAB NO:IV(3)\tNAME:Grishma Shrestha\tROLL NO:14")