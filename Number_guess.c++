#include <iostream>
#include <random>
#include <vector>
#include <string>
#include <algorithm>// For std::shuffle

int main() {
    std::cout << "Welcome to the number guessing game!";
    // random_device is a class that asks your computer's operating system or CPU for system entropy
    //mt19937 is a math engine that cranks  spark and cranks out raw power/numbers
    std::random_device rn;
    std::mt19937 gen(rn());
    
    //Create a dynamic list (vector) of cards
    std::vector<std::string> deck={'Ace', 'King', 'Queen', 'Jack', 'Joker', '10'}

    //Shuffle the entire list from start to finish
    std::shuffle(deck.begin(), deck.end(), gen);

    //Loop through and print the shuffled cards
    for (const auto& card : deck) {
        std::cout << card << "" ;  
    }
     std::cout << '\n';
    
    
    return 0;
}
