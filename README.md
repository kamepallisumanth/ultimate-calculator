
 Ultimate Multi-Purpose Calculator Suite

A robust, modular command-line calculator suite built in C. This project simulates the diverse array of calculation engines found in modern browser ecosystems, all integrated into a unified console interface.

🚀 Key Calculation Engines

This suite is engineered around five distinct functional domains:

Standard & Scientific Engine:

Power functions ($x^y$)

Square root calculations with negative domain error-handling

Iterative factorials for integer bounds

Unit & Currency Converter:

Accurate volume metrics (Gallons $\leftrightarrow$ Liters)

Real-time/static exchange rates (USD $\leftrightarrow$ INR)

Financial Analytics Suite:

Compound interest growth calculations

Amortized monthly loan EMI estimates

Biometric Health Engine:

Body Mass Index (BMI) calculator utilizing weight-to-height scaling

Algebraic Equation Solver:

Computes distinct real, equal, or complex roots for quadratic formulas ($ax^2 + bx + c = 0$)

📁 Code Architecture

To show professional-grade software development practices, this project is split modularly rather than packed into a single messy file:

main.c: Handles the user interface, console styling, and the infinite control flow loop.

calculators.c: Houses the mathematical formulas and operational implementations.

calculators.h: Connects the modules using clean header guards and function declarations.

🛠️ Local Compilation and Execution

To compile and run this application natively on your computer, ensure you have a C compiler like GCC installed, then run the following commands:

# Compile the modular source files
gcc main.c calculators.c -o calculator

# Launch the executable
.\calculator.exe


🎓 About the Author

Created by a first-year Computer Science undergraduate to practice local environment configurations, compilation lifecycles, and modular software design. My goal is to continually scale this portfolio with more advanced full-stack and systems engineering projects throughout my university program!

