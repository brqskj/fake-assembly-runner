
#ifndef TEXTEDITOR_HPP
#define TEXTEDITOR_HPP



#include <iostream>
#include <conio.h>
#include <string>
#include <vector>

using namespace std;
using script = vector <string>;
#define ENTER '\r'
#define BACKSPACE '\b'


script type() {
    script script;
    string currentLine = "";

    cout << "\033[2J\033[H" << flush;

    while (true) {
        char input = _getch();

        if (input == ENTER) {
            if (currentLine == "RET") return script;
            script.push_back(currentLine);
            cout << endl;
            currentLine = "";
        }

        else if (input == BACKSPACE) {
            if (!currentLine.empty()) {
                currentLine.pop_back();
                cout << "\b \b" << flush;
            }
            else if (!script.empty()) {
                currentLine = script.back();
                script.pop_back();

                cout << "\033[A";   // one line up
                for (size_t i = 0; i < currentLine.length(); ++i) {
                    cout << "\033[C";   // moves to the line end
                }
                cout << flush;
            }
        }

        else {
            currentLine += input;
            cout << input;
        }
    }
}



#endif