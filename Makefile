CXX = g++
CXXFLAGS = -std=c++17 -Wall

all: subnet

subnet: subnet.cpp
	$(CXX) $(CXXFLAGS) subnet.cpp -o subnet

clean:
	rm -f subnet
Build with:

make