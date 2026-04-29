#ifndef CAMELUP_GAME_H
#define CAMELUP_GAME_H

#include <iostream>
#include <ostream>
#include <ctime>

// Strukturierte Programmierung
//
// Variablen und Zuweisungen
// Anweisungen (Statements)
// if / else (Fallunterscheidung)
// while / for (Schleifen, Wiederholungen)
// Funktionen

// Objektorientierte Programmierung

// Funktionale Programmierung


class CamelUp {

public:
    std::string gameFields[17];

    void InitGameFields() {
        int i = 0;
        while (i <= 16) {
            gameFields[i] = "[ ]";
            // i = i + 1;
            // i += 1;
            i++;
        }
    }
    void ShowGameField() {
        int j = 0;
        while (j <= 16) {
            std::cout << gameFields[j] << " ";
            j++;
        }
        std::cout << std::endl;

        int k = 1;
        while (k <= 16) {
            std::cout << " " <<  k << "  ";
            k++;
        }
        std::cout << std::endl;
    }

    void StartGame() {
        std::cout << "Start Camel Up" << std::endl;
        std::cout << "**************\n" << std::endl;

        InitGameFields();
        std::cout << std::endl;

        int blueCamelPosition = 0;
        gameFields[0] = "[B]";


        srand(time(0));

        int round = 1;

        while (blueCamelPosition < 17) {
            std::cout << "=================" << std::endl;
            std::cout << "---> Runde " << round << std::endl;

            std::cout << "Position Blue Camel: " << blueCamelPosition << std::endl;
            int diceNumber = (rand() % 3) + 1;
            std::cout << std::endl;
            ShowGameField();

            std::cout << "Dice Number: " << diceNumber << std::endl;
            blueCamelPosition += diceNumber;
            round = round + 1;
            std::cout << "\n" << std::endl;
        }
    }
};



#endif //UNTITLED_GAME_H
