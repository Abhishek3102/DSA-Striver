# Python Basics & Concepts for OA

## Data Types

### Primitive Data Types
- **int**: Integer numbers, unlimited precision in Python 3
  - Example: `x = 10`, `y = -5`
- **float**: Floating point numbers, double precision
  - Example: `price = 19.99`, `rate = 0.05`
- **bool**: Boolean values (True/False)
  - Example: `is_active = True`, `is_logged_in = False`
- **str**: String sequences, immutable
  - Example: `name = "John Doe"`, `title = 'Hello'`
- **None**: Represents absence of value
  - Example: `result = None`

### Sequence Types
- **list**: Mutable, ordered collection
  - Methods: `append()`, `remove()`, `pop()`, `sort()`, `reverse()`
  - Example: `numbers = [1, 2, 3]`, `names = ["Alice", "Bob"]`
- **tuple**: Immutable, ordered collection
  - Defined with parentheses `()`
  - Example: `coordinates = (10, 20)`, `days = ("Mon", "Tue", "Wed")`
- **range**: Sequence of numbers
  - Example: `for i in range(5):` → 0, 1, 2, 3, 4

### Mapping Type
- **dict**: Key-value pairs, mutable, unordered (Python 3.7+ preserves insertion order)
  - Example: `student = {"name": "Alice", "age": 20, "grade": "A"}`
  - Access: `student["name"]`, `student.get("email")`
  - Methods: `keys()`, `values()`, `items()`, `update()`, `pop()`

### Set Types
- **set**: Unordered collection of unique elements, mutable
  - Example: `unique_ids = {1, 2, 3, 4, 5}`
  - Operations: union `|`, intersection `&`, difference `-`, symmetric difference `^`
- **frozenset**: Immutable version of set

## Key Concepts

### Variables & Assignment
- Python is dynamically typed
- Variables are references to objects
- Multiple assignment: `a = b = 10`
- Swap: `a, b = b, a`

### Operators
- **Arithmetic**: `+`, `-`, `*`, `/`, `//` (floor division), `%` (modulo), `**` (power)
- **Comparison**: `==`, `!=`, `>`, `<`, `>=`, `<=`
- **Logical**: `and`, `or`, `not`
- **Identity**: `is`, `is not` (checks if same object in memory)
- **Membership**: `in`, `not in`

### Control Flow
- **if-elif-else**: Conditional execution
- **for loop**: Iterating over sequences
  - `for item in sequence:`
  - `break`, `continue`, `else` clause on loops
- **while loop**: Repeats while condition is true
  - `break`, `continue`, `else` clause
- **match-case**: Pattern matching (Python 3.10+)

### Functions
- Defined with `def function_name(parameters):`
- Return values with `return`
- Default parameter values
- Keyword arguments: `def func(a, b, c=3):`
- Variable-length arguments: `*args`, `**kwargs`
- **Lambda functions**: Anonymous functions `lambda x: x + 1`
- **Docstrings**: Documentation strings `"""..."""`
- **Function annotations**: Type hints

### Scope & Lifetime
- **Local scope**: Variables defined inside a function
- **Global scope**: Variables defined at module level
- `global` keyword to modify global variables
- `nonlocal` keyword for nested functions

### Modules & Packages
- Import modules: `import module_name`
- Import specific: `from module import function`
- Alias: `import module as md`
- `__name__ == "__main__"` for script execution

### Error & Exception Handling
- `try-except-finally` blocks
- `raise` to explicitly raise exceptions
- Common exceptions: `ValueError`, `TypeError`, `KeyError`, `IndexError`
- `assert` statements for debugging

### File I/O
- `open()` function with modes: `'r'`, `'w'`, `'a'`, `'r+'`
- `read()`, `readline()`, `readlines()`
- `write()`, `writelines()`
- `close()` or use `with` statement for context management
- `pickle` for object serialization

### Object-Oriented Programming
- **Class**: Blueprint for objects
- **Object**: Instance of a class
- **Inheritance**: Base class and derived class
- **Polymorphism**: Same interface, different implementations
- **Encapsulation**: Public, protected (`_`), private (`__`)
- **Methods**: Functions inside classes
- **`__init__`**: Constructor method
- **`self`**: Reference to current instance
- **Properties**: `@property` decorator for getter methods
- **Inheritance**: `class Child(Parent):`
- **Method Overriding**: Reparent method in child class
- **`super()`**: Calls parent class method

### Advanced Topics
- **Decorators**: `@decorator_name` functions that modify behavior
- **Generators**: `yield` keyword, lazy evaluation
- **Iterators**: `__iter__()` and `__next__()` methods
- **Context managers**: `with` statement, `__enter__()` and `__exit__()`
- **List comprehensions**: `[x for x in data if condition]`
- **Set/dict comprehensions**: `{x: x**2 for x in range(5)}`
- **Recursion**: Functions calling themselves
- **Itertools**: Module for efficient looping
- **Collections**: Specialized container datatypes (`defaultdict`, `Counter`, `OrderedDict`)
- **Dataclasses**: `@dataclass` for automatic boilerplate
- **Typing**: Type hints, `Optional`, `Union`, `Literal`

## Common Python Interview Questions

1. **Difference between list and tuple**
   - List: mutable, defined with `[]`, slower
   - Tuple: immutable, defined with `()`, faster, can be dict keys

2. **`__init__.py` vs `__name__`**
   - `__init__.py`: Makes directory a package, can contain initialization code
   - `__name__`: Variable set to module name, `"__main__"` when run directly

3. **Shallow copy vs Deep copy**
   - Shallow: Creates new object but inserts references to original children
   - Deep: Recursively creates copies of all objects
   - `copy.copy()` vs `copy.deepcopy()`

4. **`*args` and `**kwargs`**
   - `*args`: Pass variable number of positional arguments
   - `**kwargs`: Pass variable number of keyword arguments

5. **Python GIL (Global Interpreter Lock)**
   - Locks access to Python objects, preventing multiple native threads from executing Python bytecodes at once
   - Affects threading but not multiprocessing
   - Benefits: Simpler memory management, thread safety for CPython objects

6. **Decorators explanation**
   - Functions that take another function and extend its behavior without modifying it
   - Syntax: `@decorator` above function definition
   - Used for logging, timing, authentication, etc.

7. **List comprehension vs Map/Filter**
   - List comprehension: More readable, Pythonic
   - Map/Filter: Functional programming style, can be lazy with generators

8. **Lambda functions use cases**
   - Short, anonymous functions for brief operations
   - Often used with `sorted()`, `map()`, `filter()`

9. **`self` parameter**
   - Refers to the instance of the class
   - Used to access attributes and methods
   - First parameter in instance methods

10. **`break`, `continue`, `else` in loops**
    - `break`: Exits the loop entirely
    - `continue`: Skips to the next iteration
    - `else`: Executes when loop condition becomes false (not broken by `break`)

## Python OA Practice Problems

1. **Find the second largest number in a list**
2. **Check if a string is a palindrome**
3. **Remove duplicates from a list while preserving order**
4. **Count frequency of each character in a string**
5. **Find missing number in an array 1 to N**
6. **Flatten a nested list**
7. **Rotate a matrix by 90 degrees**
8. **Check if two strings are anagrams**
9. **Find the intersection of two lists**
10. **Implement a basic calculator with operator precedence**

---

*Focus on understanding data types, control flow, functions, and basic OOP concepts. Practice writing clean, readable code with proper naming conventions.*