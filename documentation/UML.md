# UML Diagram

The following diagram illustrates the Object-Oriented structure of the Student Performance Tracker.

```mermaid
classDiagram
    class Person {
        <<Abstract>>
        #string name
        #int id
        +display()* void
        +getName() string
        +getId() int
    }

    class Student {
        #int marks
        #char grade
        +calculateGrade() void
        +display() void
        +getMarks() int
        +getGrade() char
    }

    class TopperStudent {
        +display() void
    }

    Person <|-- Student : Inheritance
    Student <|-- TopperStudent : Inheritance
```

## OOP Concepts Explained

1.  **Inheritance**: `Student` inherits from `Person`, and `TopperStudent` inherits from `Student`. This allows code reuse and logical grouping.
2.  **Abstraction**: `Person` is an abstract base class with a pure virtual function `display()`, ensuring that all derived classes must implement their own display logic.
3.  **Encapsulation**: Data members like `name`, `id`, and `marks` are protected/private, and access is provided through public getters.
4.  **Polymorphism**: The `display()` method is overridden in derived classes, demonstrating runtime polymorphism when called through a base class pointer.
