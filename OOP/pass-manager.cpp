#include <iostream>
#include <fstream>
#include <limits>
#include <string>

void displayMessage(const std::string& msg) {
    std::cout << msg << std::endl;
}

void displayMenu() {
    displayMessage("n\nPassword Manager Menu");
    displayMessage("1. Add Password");
    displayMessage("2. View Passwords");
    displayMessage("3. Exit");
    displayMessage("Enter your choice: ");
}

void savePassword(const std::string& site, const std::string& password) {
    std::ofstream file("passwords.txt", std::ios::app);
    if (file.is_open()) {
        file << site << " " << password << "\n";
        file.close();
        displayMessage("Password saved successfully.");
    } else {
        std::cerr <<"Error opening file to save password.\n";
    }
}

void loadPasswords() {
    std::ifstream file("passwords.txt");
    if (file.is_open()) {
        std::string site, password;
        displayMessage("\nSaved Passwords:");
        while (file >> site >> password) {
            std::cout << "Site: " << site << ", Password: " << password << "\n";
        }
        file.close();
    } else {
        std::cerr << "\n[System] No saved passwords yet.\n";
    }
}

int main() {
    int choice;
    std::string site, password;

    do {
      displayMenu(); 

      std::cin >> choice;

      if(std::cin.fail()) {
         std::cin.clear(); // clear the error flag
         std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // discard invalid input 
      }

      switch(choice){
        case 1:
            displayMessage("Add site.");
            std::cin >> site;
            displayMessage("Enter password : ");
            std::cin >> password;
            savePassword(site, password);
            break;
        case 2:
            loadPasswords();
            break;
        case 3:
            displayMessage("Exiting the program.");
            break;
        default:
            displayMessage("[System] Invalid choice. Please try again.");
            break;
      }
    } while(choice != 3);

    return 0;
}
