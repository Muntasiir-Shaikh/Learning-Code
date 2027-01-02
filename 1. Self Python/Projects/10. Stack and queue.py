                                        # Data Structure

# Stack: last in, first out (like a pile of plates)
stack = []
stack.append(1)
stack.append(2)
stack.append(3)
print(stack.pop())    # 3

# Queue: first in, first out (like a line at a shop)
from collections import deque
queue = deque()
queue.append("A")
queue.append("B")
print(queue.popleft())    # A