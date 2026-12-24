# Smart Pointers in C++

## Overview

Smart pointers are objects in C++ that automatically manage dynamically allocated memory.

They are part of the C++ Standard Library and are available through the `<memory>` header.

Smart pointers help prevent common memory-management problems such as:
- Memory leaks
- Dangling pointers
- Double deletion
- Improper memory management

They follow the RAII (Resource Acquisition Is Initialization) principle.

## Types of Smart Pointers

C++ provides three main types of smart pointers:

### 1. unique_ptr

- Provides exclusive ownership of an object.
- Only one unique_ptr can own an object at a time.
- Cannot be copied.
- Ownership can be transferred using `std::move()`.
- Automatically releases memory when it goes out of scope.

**Example:**
```cpp
unique_ptr<int> ptr = make_unique<int>(100);
```

### 2. shared_ptr

- Allows multiple pointers to share ownership.
- Uses reference counting to track owners.
- `use_count()` returns the number of shared owners.
- Memory is automatically released when the last owner is destroyed.

**Example:**
```cpp
shared_ptr<int> ptr1 = make_shared<int>(200);
shared_ptr<int> ptr2 = ptr1;
```

### 3. weak_ptr

- Provides a non-owning reference to an object managed by shared_ptr.
- Does not increase the reference count.
- Uses `lock()` to safely obtain a shared_ptr.
- Helps prevent circular references and memory leaks.

**Example:**
```cpp
shared_ptr<int> ptr1 = make_shared<int>(300);
weak_ptr<int> ptr2 = ptr1;
```

## Comparison

| Feature | unique_ptr | shared_ptr | weak_ptr |
|---|---|---|---|
| Ownership | Exclusive | Shared | Non-owning |
| Copying | Not allowed | Allowed | Allowed |
| Moving | Allowed | Allowed | Allowed |
| Reference counting | No | Yes | No ownership count |
| Automatic cleanup | Yes | Yes | No ownership |
| Main purpose | Single ownership | Shared ownership | Observing objects |

## Important Functions

| Function | Purpose |
|---|---|
| `make_unique()` | Creates a unique_ptr |
| `make_shared()` | Creates a shared_ptr |
| `move()` | Transfers ownership |
| `use_count()` | Returns shared ownership count |
| `reset()` | Releases or replaces ownership |
| `lock()` | Obtains a shared_ptr from weak_ptr |
| `expired()` | Checks whether the managed object has expired |

## Why Are Smart Pointers Important?

In modern C++, smart pointers provide safer and more maintainable memory management.

They are especially useful in:
- Backend development
- Networking applications
- System programming
- Resource management
- Large-scale C++ applications

## Files in This Directory

| File | Description |
|---|---|
| `unique-ptr.cpp` | Demonstrates exclusive ownership |
| `shared-ptr.cpp` | Demonstrates shared ownership and reference counting |
| `weak-ptr.cpp` | Demonstrates non-owning references |

## Compilation

Compile individual programs using C++17:

```bash
g++ -std=c++17 unique-ptr.cpp -o unique-ptr
./unique-ptr
```

Replace the filename to run the other examples.

---

**Learning Objective:** Understand ownership, lifetime management, and memory safety in modern C++.