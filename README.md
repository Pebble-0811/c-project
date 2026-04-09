# 🔐 Secure Login Simulation (C++)

This project demonstrates basic secure coding practices in C++.

## Features
- Input validation
- Password hashing (demo)
- Avoids plaintext password comparison
- Uses safe memory handling (std::string)

## Security Concepts
- Prevents buffer overflow by avoiding unsafe functions
- Demonstrates hashing instead of storing raw passwords
- Basic validation against malformed input

## Limitations
- Uses std::hash (not cryptographically secure)
- No salting or key stretching

## Future Improvements
- Implement SHA-256 / bcrypt
- Add rate limiting
- Hide password input