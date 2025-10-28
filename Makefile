CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17 \
           -I/opt/homebrew/include -I/usr/local/include
LDFLAGS = -L/opt/homebrew/lib -L/usr/local/lib -lgtest -lgtest_main -pthread

all: stringtest

stringtest: tests.cpp mystring.cpp mystring.h
	$(CXX) $(CXXFLAGS) -o stringtest tests.cpp mystring.cpp $(LDFLAGS)

test: stringtest
	./stringtest

clean:
	rm -f stringtest

# End of Makefile, some additional changes were made so that I could
# work on a Mac with Homebrew installed libraries. Reference: Stack Overflow:-
# https://stackoverflow.com/questions/66538250/how-to-change-make-command-settings-to-compile-c-code-on-mac-os