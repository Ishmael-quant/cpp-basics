#include <iostream>
#include <random>
#include <vector>
#include <string>
#include <algorithm>// For std::shuffle

int main() {
    std::cout << "Welcome to the card guessing game!" << '\n';
    // random_device is a class that asks your computer's operating system or CPU for system entropy
    //mt19937 is a math engine that cranks  spark and cranks out raw power/numbers
    std::random_device rn;
    std::mt19937 gen(rn());
    
    //Create a dynamic list (vector) of cards
    std::vector<std::string> deck={"Ace", "King", "Queen", "Jack", "Joker", "10"};

    //Shuffle the entire list from start to finish
    std::shuffle(deck.begin(), deck.end(), gen);

     int guess;
    std::cout << "Which position (1-6) is the joker in?: ";
    std::cin >> guess;

    if (guess >=1 && guess <=6 && deck [guess -1] == "Joker") {
        std::cout <<"You Won! You found the Joker!\n";
    }
    else {
        std::cout <<"Not quite! Here was the shuffled deck:\n";
    }

    //Loop through and print the shuffled cards
    for (const auto& card : deck) {
        std::cout << card << " " ;  
    }
     std::cout << '\n';
    
    
    return 0;
}
