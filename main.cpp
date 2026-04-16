#include <iostream>
#include <string>
#include <vector>
#include <bitset>
#include <fstream>

// ---------------------------------------------------------
// Requirement: Demonstrates inheritance with virtual functions
// ---------------------------------------------------------

// Abstract Base Class
class IConverter {
public:
    virtual ~IConverter() {}
    
    // Pure virtual function
    virtual std::vector<std::string> convert(const std::string& input) = 0;
};

// Derived Class
class AsciiBinaryConverter : public IConverter {
public:
    // Implementation of the virtual function
    std::vector<std::string> convert(const std::string& input) override {
        // Requirement: Data structure from STL (std::vector)
        std::vector<std::string> binaryResults;
        
        // Requirement: Loops
        for (char c : input) {
            // Requirement: Expressions (converting character to 8-bit binary string)
            std::string binStr = std::bitset<8>(c).to_string();
            binaryResults.push_back(binStr);
        }
        return binaryResults;
    }
};

// ---------------------------------------------------------
// Requirement: Functions & Read and write to a file
// ---------------------------------------------------------
void saveToFile(const std::string& filename, const std::string& original, const std::vector<std::string>& binaryData) {
    // Open file in append mode
    std::ofstream outFile(filename, std::ios::app);
    
    // Requirement: Conditionals
    if (outFile.is_open()) {
        outFile << "Original: " << original << "\n";
        outFile << "Binary: ";
        for (const std::string& b : binaryData) {
            outFile << b << " ";
        }
        outFile << "\n-----------------------\n";
        outFile.close();
        std::cout << "Results successfully appended to " << filename << "\n";
    } else {
        std::cerr << "Error: Could not open file " << filename << " for writing.\n";
    }
}

// ---------------------------------------------------------
// Main Program execution
// ---------------------------------------------------------
int main() {
    std::cout << "========================================\n";
    std::cout << "      Word to Binary Converter          \n";
    std::cout << "========================================\n";
    
    // Requirement: Variables
    std::string userInput;
    bool keepRunning = true;
    
    // Requirement: Use the new and delete operators to dynamically create objects
    IConverter* converter = new AsciiBinaryConverter();
    
    // Requirement: Loops (while loop for continuous usage)
    while (keepRunning) {
        std::cout << "\nEnter a word or sentence to convert (or type 'exit' to quit): ";
        // Reading sentences correctly with spaces
        std::getline(std::cin, userInput);
        
        // Requirement: Conditionals
        if (userInput == "exit") {
            keepRunning = false;
        } else if (userInput.empty()) {
            std::cout << "Please enter some text!\n";
        } else {
            // Convert the user input
            std::vector<std::string> results = converter->convert(userInput);
            
            // Display to console in a clear format
            std::cout << "\nBinary Representation:\n";
            for (size_t i = 0; i < userInput.length(); ++i) {
                std::cout << "  '" << userInput[i] << "' : " << results[i] << "\n";
            }
            std::cout << "\n";
            
            // Save history to file
            saveToFile("history.txt", userInput, results);
        }
    }
    
    // Clean up dynamic memory to prevent memory leaks
    delete converter;
    
    std::cout << "\nThank you for using the converter. Goodbye!\n";
    
    return 0;
}
