# Build ndig: `make` to build, `make clean` to delete build output.

CXX      := clang++
CXXFLAGS := -std=c++20 -Wall -Wextra -g

# CLI11 headers from Homebrew. -isystem (instead of -I) marks them as
# third-party, so warnings from inside CLI11 don't clutter our build.
CPPFLAGS := -isystem $(shell brew --prefix)/include

ndig: main.cpp
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) main.cpp -o ndig

.PHONY: clean
clean:
	rm -rf ndig ndig.dSYM
