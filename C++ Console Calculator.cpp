// C++ Console Calculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string> 

using namespace std;




void print(string message) { //rather than do cout all the time, this makes it simpler.
    cout << message << "\n";
}

void print(float message) { //rather than do cout all the time, this makes it simpler.
    cout << message << "\n";
}

string AskOperation() { //prompts the user for their desired operation
    string opinput;
    
    //prints out menu
    print("Please type in the desired operation, making sure you input the correct typecase!");
    print("addition");
    print("subtraction");
    print("multiplication");
    print("division");
    print("");

    //grabs initial input
    cin >> opinput;

    //keeps on prompting the user until they input a valid operation
    while (opinput != "addition" && opinput != "subtraction" && opinput != "multiplication" && opinput != "division") {
        print("Invalid entry. Please try again:");
        print("");
        cin >> opinput;

    }

    //returns the valid input for later use
    return opinput;
}

float operation(string opinput) {
    float a;
    float b;
    float answer;

    print("Please enter your first number");
    print("");

    while (!(cin >> a)) {
        print("Invalid input. Enter a number: ");
        print("");

        cin.clear();            // reset error state
        cin.ignore(1000, '\n'); // discard bad input
    }

    print("Please enter your second number");
    print("");



    while (!(cin >> b)) {
        print("Invalid input. Enter a number: ");
        print("");

        cin.clear();            // reset error state
        cin.ignore(1000, '\n'); // discard bad input
    }
    

    if (opinput == "addition") {
        answer = a+b;
    }
    else if (opinput == "subtraction") {
        answer = a-b;
    }
    else if (opinput == "multiplication") {
        answer = a*b;
    }
    else if (opinput == "division") {
        answer = a/b;
    }


    return answer;
}

int main()
{
    while (true) {
        print("Console Calculator Booted");
        string opinput = AskOperation();
        print("You chose: " + opinput);
        float answer = operation(opinput);
        print(answer);

    }
  



}
