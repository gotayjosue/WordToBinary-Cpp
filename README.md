# Word to Binary Converter

A console-based C++ application that converts words or sentences into their ASCII binary representation.

## Key Features
- **Interactive Interface:** Continuously prompts for input until the user types `exit`.
- **Character Conversion:** Converts every distinct character (including spaces) to an 8-bit binary string.
- **Save to File:** Automatically logs all conversions by appending them to a `history.txt` file.

## Requirements Met
This implementation successfully demonstrates all the requested basic and advanced concepts:
- **Variables:** Utilized for user input and loop conditions.
- **Expressions:** Operations to manipulate string sizes and conversions.
- **Conditionals:** Handling missing inputs, exit statements, and checking file stream states.
- **Loops:** Includes `while` for maintaining the program instance and `for` loops to iterate through letters.
- **Functions:** Includes an isolated function `saveToFile` mapped out to manage history files.
- **Classes:** Uses a core logic separation with classes (`IConverter` base, `AsciiBinaryConverter` derived).
- **STL Data Structures:** Demonstrates heavy use of `std::string` and `std::vector<std::string>`.
- **Advanced 1: File I/O:** Logging the original string and the resulting binary format safely to `history.txt`. *(Additional Requirement)*
- **Advanced 2: Inheritance & Virtual Functions:** The converter class system stems from a base abstract interface (`IConverter`) that is inherited overriding its purely virtual function `convert`. *(Additional Requirement)*
- **Advanced 3: Dynamic Generation:** Implementation dynamically instantiates the `AsciiBinaryConverter` utilizing the `new` operator and properly purges it with `delete` upon halting. *(Additional Requirement)*

## How to Run

1. Open your terminal or developer prompt.
2. Navigate to this directory.
3. Compile the program using a C++ compiler. Examples:
   - For Visual Studio / MSVC Developer Command Prompt:
     ```
     cl main.cpp /EHsc
     ```
   - For GCC / MinGW:
     ```
     g++ main.cpp -o converter.exe
     ```
4. Run the generated executable (`converter.exe`).

Thank you!
