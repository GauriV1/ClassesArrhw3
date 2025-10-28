#include "mystring.h"
#include <cstring>   // for strlen, memcpy, memcmp
#include <cassert>   // for assert

namespace CS270 {

// Build a string from a C-style char array.
// Copies up to CAPACITY - 1 characters and adds a null terminator.
string::string(const char s[]) {
  if (s == nullptr) {
    _size = 0;
    data[0] = '\0';
    return;
  }

  std::size_t n = std::strlen(s);
  if (n >= static_cast<std::size_t>(CAPACITY)) {
    n = CAPACITY - 1;  // truncate if too long
  }

  std::memcpy(data, s, n);
  data[n] = '\0';
  _size = static_cast<int>(n);
}

// Return the number of characters in the string (excluding '\0').
int string::length() {
  return _size;
}

// Compare this string to another for equality.
bool string::operator==(string& other) {
  if (_size != other._size) return false;
  return std::memcmp(data, other.data, static_cast<std::size_t>(_size)) == 0;
}

// Concatenate this string with another and return the result.
// If total length exceeds CAPACITY, it’s truncated to fit.
string string::operator+(string& other) {
  string result;

  int total = _size + other._size;
  int limit = (total > CAPACITY - 1) ? CAPACITY - 1 : total;

  int left_len = (_size > limit) ? limit : _size;
  int right_len = (other._size > (limit - left_len)) ? (limit - left_len) : other._size;

  if (left_len > 0)
    std::memcpy(result.data, data, static_cast<std::size_t>(left_len));

  if (right_len > 0)
    std::memcpy(result.data + left_len, other.data, static_cast<std::size_t>(right_len));

  result.data[limit] = '\0';
  result._size = limit;

  return result;
}

// Provide access to individual characters.
// Allow index == _size to read the null terminator.
char& string::operator[](int index) {
  assert(index >= 0 && index <= _size);
  return data[index];
}

}  // namespace CS270
