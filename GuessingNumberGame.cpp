#include <iostream>
#include <ctime>
#include <string>

int main() {
    srand(time(0));
    
    std::string Players1;
    std::cout << "Enter your PLayer 1: ";
    std::cin >> Players1;

    std::string Players2;
    std::cout << "Enter your PLayer 2: ";
    std::cin >> Players2;

    std::string Players3;
    std::cout << "Enter your PLayer 3: ";
    std::cin >> Players3;

    
    std::cout << "==========================" << std::endl;

    std::string Players[3] = {Players1, Players2, Players3};
    int tries [3];


    for (int i = 0; i < 3; i++) {
        int num = rand() % 66 + 1;
        int guess;
        int Attempt = 0;
        std::cout << "WELCOME TO HELL GAME " << Players[i] << std::endl;
        std::cout << "==========================" << std::endl;
        std::cout << "Guess a number between 1 and 66: " << std::endl;

        do {
            std::cout << "Enter your guess: ";
            std::cin >> guess;
            Attempt++;

            if (guess < num) {
                std::cout << "Kekecilan blok"  << std::endl;
            } else if (guess > num) {
                std::cout << "Kebesaran blok"  << std::endl;
            } else {
                std::cout << "Selamat, kamu berhasil Lebih pintar dari monyet " << " dalam " << Attempt << " percobaan!" << std::endl;
            }

        } while (guess != num);
        tries [i] = Attempt;
    }
    int winner = 0;
        for (int i =0; i < 3; i++) {
           if (tries[i] < tries[winner]) {
            winner = i;
           }  
        }

    int Losser = 0;
        for (int i =0; i < 3; i++) {
           if (tries[i] > tries[Losser]) {
            Losser = i;
           }
        }

         std::cout << "==========================" << std::endl;
         std::cout << "        GAME RESULT       " << std::endl;
         std::cout << "==========================" << std::endl;
         std::cout << "The winner is " << Players[winner] << " with " << tries[winner] << " tries!" << std::endl;
         std::cout << "The Losser is " << Players[Losser] << " with " << tries[Losser] << " tries!" << std::endl;
         
        
    

    std::cout << Players[Losser] << " Welcome to the punishment game" << std::endl;

    int RandomNumber = rand() % 2 + 1;
   std::string command;
   std::cout << "Type run to generate system command = ";
    std::cin >> command;
    if (command != "run") {
         std::cout << "Invalid command. Please type 'run'." << std::endl;
         return 1; // Exit the program with an error code
    }

   switch (RandomNumber) {
    case 1:
        std::cout << "Truth" << std::endl;
        break;
    case 2:
        std::cout << "Dare" << std::endl;
        break;
    default:
        std::cout << "Invalid choice" << std::endl;
        break;
   }


       return 0;
}