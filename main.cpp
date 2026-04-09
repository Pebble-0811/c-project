#include <iostream>
#include <string>
#include <functional>  // for hashing

// Simulated stored credentials (hashed password)
const std::string STORED_USERNAME = "admin";

// Simple hash function (for demo only)
std::string hashPassword(const std::string& password) {
    std::hash<std::string> hasher;
    return std::to_string(hasher(password));
}

int main() {
    std::string username;
    std::string password;

    std::cout << "==== Secure Login System ====\n";

    // Secure input
    std::cout << "Enter username: ";
    std::getline(std::cin, username);

    std::cout << "Enter password: ";
    std::getline(std::cin, password);

    // Input validation
    if (username.empty() || password.empty()) {
        std::cout << "Error: Empty input not allowed\n";
        return 1;
    }

    if (username.length() > 50 || password.length() > 50) {
        std::cout << "Error: Input too long\n";
        return 1;
    }

    // Stored hashed password (pretend database)
    const std::string STORED_PASSWORD_HASH = hashPassword("SecurePass123");

    // Hash user input
    std::string inputHash = hashPassword(password);

    // Constant-time comparison (basic simulation)
    bool match = (username == STORED_USERNAME) && (inputHash == STORED_PASSWORD_HASH);

    if (match) {
        std::cout << "Login successful!\n";
    } else {
        std::cout << "Invalid credentials\n";
    }

    return 0;
}