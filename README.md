# Airgead Banking Investment Calculator

A C++ console application built for Airgead Banking that calculates and displays year-end investment balances and interest, both with and without recurring monthly deposits, allowing users to compare long-term investment growth scenarios.

## Overview

The program collects an initial investment amount, monthly deposit amount, annual interest rate, and investment period (in years) from the user. Using this information, it generates two reports:

- **Balance and Interest Without Additional Monthly Deposits** — growth based on compound interest alone
- **Balance and Interest With Additional Monthly Deposits** — growth based on compound interest plus recurring monthly contributions

Users can run the calculator multiple times with different values to see how changes in deposit amount, interest rate, or time horizon affect long-term growth.

## Project Structure

| File | Responsibility |
|---|---|
| `Investment.h` | Class and method declarations |
| `Investment.cpp` | Method implementations |
| `Source.cpp` | `main()` — collects user input and drives program flow |

## Project Reflection

### Summarize the project and what problem it was solving.

This project involved building a console-based investment calculator for Airgead Banking. The program allows users to enter an initial investment amount, monthly deposit amount, annual interest rate, and investment period in years. Using this information, the program generates two reports that allow users to compare long-term investment growth: one showing growth without additional monthly deposits and another showing growth with monthly contributions. The goal was to give users a simple way to visualize how consistent investing and compound interest can affect their savings over time.

### What did you do particularly well?

One area I did particularly well was applying separation of concerns to the program's design. I structured the project so that each file had a clear and specific responsibility. `Investment.h` contains the class and method declarations, `Investment.cpp` contains the implementation of those methods, and `Source.cpp` contains `main()` and is primarily responsible for collecting user input and controlling the program flow.

Keeping these responsibilities separate made the code easier to understand, debug, and maintain. It also reinforced the importance of designing programs as organized components rather than putting all of the functionality into a single file or function.

### Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?

There are several areas where I could improve the code. First, some of the interest calculations use static or "magic" numbers, such as 100 for converting a percentage to a decimal and 12 for the number of months in a year. Replacing these values with named constants would make the calculations more self-documenting and make the code easier to modify if the calculation requirements changed.

I could also improve the program's input validation. Currently, the program assumes that the user enters valid numeric input. A non-numeric value could cause `cin` to enter a failed state and prevent the program from continuing as expected. Adding validation and error-handling logic would make the program more robust and improve the overall user experience.

Finally, although my inline comments are detailed and appropriate for the requirements of this assignment, they are more extensive than what I would typically expect to see in production code. Based on my previous software engineering internship experience, I would focus comments on explaining complex logic or decisions that may not be immediately obvious from the code itself.

### Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?

One of the most challenging concepts for me was understanding pass-by-reference using the `&` operator. I initially understood the syntax but had to spend more time understanding when and why it should be used. In this project, I used pass-by-reference to allow functions to modify variables outside of their local scope, including returning multiple calculated values from a function without relying on multiple return statements.

I overcame this challenge by applying the concept directly in my methods and practicing it until I developed a better mental model of how references work. This project helped me move from simply recognizing the syntax to understanding the purpose behind using it.

Another related challenge was understanding `size_t`. I initially had to understand why C++ uses an unsigned type specifically for sizes and container indexes. When I encountered a compiler warning from comparing an `int` to a `size_t` in a loop condition, it helped me understand why using the appropriate data type matters. I plan to continue using resources such as C++ documentation, compiler feedback, course materials, and practice projects as part of my support network when working through unfamiliar concepts.

### What skills from this project will be particularly transferable to other projects or course work?

This project strengthened several C++ skills that I will be able to apply to future projects and coursework. I have previous experience working with arrays, but this project gave me a deeper understanding of `std::vector` and when a dynamic container is more appropriate than a traditional array.

I also gained more practical experience with classes, member functions, pass-by-reference, data types such as `size_t`, loops, and separating declarations from implementations. These concepts are highly transferable because they are commonly used when developing larger programs and working with data structures.

### How did you make this program maintainable, readable, and adaptable?

I designed the program with maintainability in mind by separating the application's responsibilities across classes, methods, and files. Key values and calculations are organized into variables and methods so that changes can be made in one location rather than having the same logic repeated throughout the program.

I also focused on readability through consistent naming conventions, including the use of `m_` for member variables and `t_` for parameters, as well as clear method names and comments explaining important sections of the code.

The separation of concerns also makes the program adaptable. Because the investment calculations are contained within the `Investment` class rather than being tightly coupled to `main()`, the class could potentially be reused in another application with minimal change.
