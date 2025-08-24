## NOTE for introduction

**DataType variableName;**

- int value;
- char gender;
- Statically Type programming language (C++);

**Datatype:**

- System-Define Data (Built-in) type such as int, float...
- User-Defined Data type such as struct, class...

**Data Structure** _is the way we storing and organizing in computer to make it efficiency_.

**Linear Data Structure** _is the way that element access sequentially (not focus order and horizontal)_. **Ex:** [1,3,2,5,4].

**Non-Linear Data Structure** _is the way that element access Non-Linear_. **Ex:** Tree, Graphs

**Stack Data Structure** is the way that element access sequentially (_not focus order and vertical_).

**Algorithm** is method that resolve the problem. **Algorithm** have 2 condition:

- Correctness
- Efficiency

**Why we need to learn and analyze Algorithm** _to choose what algorithm best for specific constraints(resource)_.

- To measure the algorithms

1. Correctness
2. Time Complexity (how fast the algorithm execute)
3. Space Complexity (Growth rate of the algorithm when input getting larger and larger)

**Asymptotic Notatiokns** _is method use to describe efficiency of algorithm_.

- Use Big-O for describe worse-case
- Use Omega for describe best-case
- Use Theta for describe average-case

**BigO -> describe both (time and space complexity)**

## Aray

**Aray** is a collection of element of the same data type stored in a contiguous memory locations. (ទីតាំងនៃ memory បន្តបន្ទាប់គ្នា)

- **Homogeneous** all elements must be same type
- **Fixed size** size is determined at a compile time (for static array)
- **Contiguous Memory** elements are stored in adjacent memory location. (adjacent = ជាប់ៗគ្នា)
- **Index-Based Access** element accessing indices (0-based in c++). (Start from 0)
- **Random Access** O(1) time complexity for accessing any element. (No need to use loop due we know index)

**Types of Arrays**

- **Static Array (Stack-Allocated)**

Size is known at compile time

Automatically deallocated when out of scope

- **Dynamic Array (Heap-Allocated)**

  Size determined at runtime

  Manual memory management is required

- **Standard Library Arrays**

  std::array (C++11)

  std::vector: dynamic array with automatic memory management.

## Array Operation

**Access by index** -> O(1);

**traverse** -> O(n);

**Bubble Sort** -> O(n^2);

**Search (unsorted array)** -> O(n);

**Search (sorted array)** -> O(log n);

When working wiht dynamic array **Vector** is recommend

O(n^2): **quntratic times**

**Introsort** <- comes with algorithm header

**LIFO** (Last In First Out) ==> element that put in last, that element will take out first

**use case** when you want to undo (reverse) such as history in browser

**pass by value**
**pass by ref**

**FIFO** (First In First Out) element that put in fist, that element will take out first

**enqueue** refer to push();
**dequeue** refer to pop();
