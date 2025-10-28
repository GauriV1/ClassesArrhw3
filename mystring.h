#ifndef CS270_STRING
#define CS270_STRING

// Simple fixed-size string class for CS270.
// - Stores up to CAPACITY - 1 characters and always ends with '\0'.
// - Supports construction from const char[], length(), ==, +, and [].
// - Longer inputs are automatically truncated to fit.

#include <cstddef>

namespace CS270 {

const int CAPACITY = 1000;

class string {
 public:
  // Create a string from a C-style char array.
  // Copies up to CAPACITY - 1 characters and always null-terminates.
  explicit string(const char s[]);

  // Returns how many characters are stored (not counting '\0').
  int length();

  // Returns true if both strings have the same length and content.
  bool operator==(string& other);

  // Returns a new string that joins this string and 'other'.
  // If the result is too long, it’s truncated to fit CAPACITY.
  string operator+(string& other);

  // Gives access to individual characters (read/write).
  // Allows reading the null terminator at index == length().
  char& operator[](int index);

 private:
  // Private empty constructor (used internally only).
  string() {}

  int _size = 0;              // number of characters (excluding '\0')
  char data[CAPACITY] = {'\0'}; // character storage
};

}  // namespace CS270

#endif
