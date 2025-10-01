/*
Name:  Pruthvi Nagalla
Date: 10/1/25
Project Name: Mood Tracker
Extra: I used ASCII art to describe the moods that is inputted*/






#include <iostream>
using namespace std;
#include <string>


int main(){


int mood;
cout <<  "Select your mood from a scale of 1 - 5" <<  endl;
cout <<  "1 - Happy" <<  endl;
cout <<  "2 - Relaxed" <<  endl;
cout <<  "3 - Calm" <<  endl;
cout <<  "4 - Sad" <<  endl;
cout <<  "5 - Angry" <<  endl;


cin >> mood;

    switch (mood)   {

        case 1: 
            cout << " ___________";
            cout << "\n|           |";
            cout << "\n|  |     |  |";
            cout << "\n|           |";
            cout << "\n| |       | |";
            cout << "\n| |_______| |";
            cout << "\n|___________|";
            break;

        case 2:
            cout << " ___________";
            cout << "\n|           |";
            cout << "\n|  |     |  |";
            cout << "\n|           |";
            cout << "\n|           |";
            cout << "\n| |_______| |";
            cout << "\n|___________|";
            break;

         case 3:
            cout << " ___________";
            cout << "\n|           |";
            cout << "\n|  |     |  |";
            cout << "\n|           |";
            cout << "\n|  _______  |";
            cout << "\n|___________|";
            break;

         case 4:
            cout << " ___________";
            cout << "\n|           |";
            cout << "\n|  |     |  |";
            cout << "\n|           |";
            cout << "\n|  _______  |";
            cout << "\n| |       | |"; 
            cout << "\n|___________|";
            break;

                case 5:
            cout << " ___________";
            cout << "\n|           |";
            cout << "\n|  \\\\    // |";
            cout << "\n|  |     |  |";
            cout << "\n|           |";
            cout << "\n|  _______  |";
            cout << "\n| |       | |";
            cout << "\n|           |";
            cout << "\n|___________|";
            break;
            
                default:
            cout << "Please pick a mood listed above to use the program." << endl;
            break;


            




}



}