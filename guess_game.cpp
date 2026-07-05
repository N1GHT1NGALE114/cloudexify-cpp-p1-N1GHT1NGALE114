// guess_game.cpp
// CloudExify C++ Internship Month 1 Project 1
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <string>

using namespace std;

// Load best score from file
int loadBestScore() {
    ifstream file("bestscore.txt");
    int score = 0;
    if (file.is_open()) {
        file >> score;
        file.close();
    }
    return score;
}

// Save best score to file
void saveBestScore(int score) {
    int current = loadBestScore();
    // A lower score (fewer attempts) is better. current == 0 means no best score yet.
    if (score < current || current == 0) {
        ofstream file("bestscore.txt");
        if (file.is_open()) {
            file << score;
            file.close();
            cout << "New best score: " << score << " attempts!" << endl;
        }
    }
}

// Step 2- Get difficulty and range
int getRange() {
    int choice;
    cout << "\nChoose difficulty:" << endl;
    cout << "1. Easy (1-50)" << endl;
    cout << "2. Medium (1-100)" << endl;
    cout << "3. Hard (1-200)" << endl;
    cout << "Enter choice (1-3): ";
    cin >> choice;
    
    if (choice == 1) return 50;
    if (choice == 3) return 200;
    return 100; // Default: Medium
}

// Step 3 Play one game function
int playGame(int maxNumber) {
    int secret = (rand() % maxNumber) + 1;
    int guess;
    int attempts = 0;
    
    cout << "\nI picked a number between 1 and " << maxNumber << "." << endl;
    cout << "Try to guess it!" << endl;
    
    while (true) {
        cout << "\nYour guess: ";
        cin >> guess;
        attempts++;
        
        if (guess < 1 || guess > maxNumber) {
            cout << "Please guess between 1 and " << maxNumber << "!" << endl;
            attempts--; // Don't count invalid guess
        }
        else if (guess < secret) {
            cout << "Too LOW! Try higher." << endl;
        }
        else if (guess > secret) {
            cout << "Too HIGH! Try lower." << endl;
        }
        else {
            // Correct!
            cout << "\nCORRECT! The number was " << secret << "!" << endl;
            cout << "You got it in " << attempts << " attempts!" << endl;
            return attempts;
        }
    }
}

// Step 4 Main function
int main() {
    srand(time(0)); // Seed random ONCE only!
    
    cout << "================================" << endl;
    cout << "  CLOUDEXIFY NUMBER GUESS GAME  " << endl;
    cout << "================================" << endl;
    cout << "Best score: " << loadBestScore() << " attempts" << endl;
    
    char playAgain;
    do {
        int maxNum = getRange();
        int attempts = playGame(maxNum);
        saveBestScore(attempts);
        
        cout << "\nPlay again? (y/n): ";
        cin >> playAgain;
    } while (playAgain == 'y' || playAgain == 'Y'); // Handles both lowercase and uppercase 'Y'
    
    cout << "\nThanks for playing! Goodbye!" << endl;
    return 0;
}