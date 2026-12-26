
# Stacks & Queues

A collection of stack and queue concepts, reusable C++ templates, LeetCode solutions, and important problem-solving patterns.

## 1. Fundamentals

- **Stack:** LIFO (Last In, First Out)
- **Queue:** FIFO (First In, First Out)
- **Deque:** Double-ended queue

### C++ STL Syntax

#### Stack

```cpp
stack<int> st;

st.push(10);
st.push(20);
st.top();       // Access top element
st.pop();       // Remove top element
st.empty();     // Check if empty
st.size();      // Number of elements
```

#### Queue

```cpp
queue<int> q;

q.push(10);
q.push(20);
q.front();      // Access front element
q.back();       // Access last element
q.pop();        // Remove front element
q.empty();
q.size();
```

## 2. Monotonic Stack

A monotonic stack maintains elements in a specific order.

| Type | Order |
|---|---|
| Monotonic Increasing | Bottom to top is increasing |
| Monotonic Decreasing | Bottom to top is decreasing |

### Important Patterns

- Next Greater Element (NGE)
- Previous Greater Element (PGE)
- Next Smaller Element (NSE)
- Previous Smaller Element (PSE)

### Direction & Conditions

| Pattern | Traversal | Pop Condition |
|---|---|---|
| NGE | Right to Left | `st.top() <= arr[i]` |
| NSE | Right to Left | `st.top() >= arr[i]` |
| PGE | Left to Right | `st.top() <= arr[i]` |
| PSE | Left to Right | `st.top() >= arr[i]` |

**Note:** These conditions assume strict greater/smaller answers. Handle duplicates carefully depending on the problem.

## 3. Important Concepts & Techniques

- Store indices instead of values when positional information is required.
- Use `st.empty()` before accessing `st.top()`.
- Understand the difference between values and indices.
- Circular arrays can be handled using modulo: `i % n`.
- A monotonic stack helps find the nearest greater/smaller element efficiently.
- Each element is pushed and popped at most once, giving O(n) time complexity.

## 4. Important Formulas

### Largest Rectangle in Histogram

```cpp
width = NSE[i] - PSE[i] - 1;
area = height[i] * width;
```

### Sum of Subarray Minimums

```cpp
left = i - PSE[i] =ls; // =leftsmall=ls
right = NSE[i] - i =rs; // =rightsmall=rs

contribution = arr[i] * left * right; //
```

### Sum of Subarray Ranges

```cpp
Range = Sum of Subarray Maximums
      - Sum of Subarray Minimums;
```

## 5. LeetCode Problems

| # | Problem | Pattern |
|---|---|---|
| 20 | Valid Parentheses | Stack |
| 225 | Implement Stack using Queues | Queue |
| 232 | Implement Queue using Stacks | Stack |
| 155 | Min Stack | Auxiliary Stack / Encoding |
| 496 | Next Greater Element I | Monotonic Stack |
| 503 | Next Greater Element II | Circular Monotonic Stack |
| 739 | Daily Temperatures | Monotonic Stack |
| 901 | Online Stock Span | Monotonic Stack |
| 735 | Asteroid Collision | Stack Simulation |
| 42 | Trapping Rain Water | Monotonic Stack / Two Pointers |
| 84 | Largest Rectangle in Histogram | PSE + NSE |
| 907 | Sum of Subarray Minimums | Contribution Technique |
| 2104 | Sum of Subarray Ranges | PGE + PSE + NGE + NSE |
| 402 | Remove K Digits | Monotonic Increasing Stack / Greedy |
| 277 | Find the Celebrity | Stack / Elimination Technique |

## 6. Complexity

| Operation | Time Complexity |
|---|---|
| Push | O(1) |
| Pop | O(1) |
| Top | O(1) |
| Empty | O(1) |
| Monotonic Stack Traversal | O(n) |

## 7. Key Takeaways

- Stack problems often involve tracking previous or next elements.
- Monotonic stacks eliminate unnecessary comparisons.
- Always identify whether the problem needs values or indices.
- For subarray contribution problems, calculate how many valid subarrays each element contributes to.
- Be careful with equal elements and boundary conditions.

## 8. Golden Rules
1. If you need the nearest greater/smaller element, think Monotonic Stack.
2. If you need to remember previous elements until a condition is met, think Stack.
3. If elements need to be removed based on future elements, consider Stack + Greedy.
4. If you need to calculate contributions across subarrays, think PSE/NSE or PGE/NGE.
5. If the array is circular, consider traversing it twice using modulo.
6. Always check st.empty() before accessing st.top().
7. Store indices when you need distances, widths, or positions.
