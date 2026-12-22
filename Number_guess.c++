#include <iostream>
#include <random>

int main() {
    std::cout << "Welcome to the number guessing game!";
    // random_device is a class that asks your computer's operating system or CPU for 
    std::random_device rn;
    //mt19937 is a math engine that cranks  spark and cranks out raw power/numbers
    std::mt19937 gen(rn());//

    std::uniform_int_distribution<int> dist(1, 15);
    std::cout << dist(gen) << '\n';
    
    return 0;
}
