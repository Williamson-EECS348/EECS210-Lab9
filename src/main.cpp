#include <iostream>

#include "matrix.h"

int main() {
    Matrix m{};
    m.getMatrix();

    std::cout << "Input:\n";
    m.printAdjacency();
    bool connected = m.isConnected();
    std::cout << "The graph is " << (connected ? "connected" : "not connected") << std::endl;
}