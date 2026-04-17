
#ifndef OPERATIONS_HPP
#define OPERATIONS_HPP



#include <iostream>
#include <string>
#include <map>
#include <functional>

using namespace std;
using registry = map <string, int>;


void MOV(string line, registry& registry) {
    string name = line.substr(0, 2);
    int value = stoi(line.substr(4));
    registry[name] = value;
}

// OPERATIONS
void ADD(string line, registry& registry) {
    string first = line.substr(0, 2);
    string second = line.substr(4);
    registry[first] += registry[second];
}

void SUB(string line, registry& registry) {
    string first = line.substr(0, 2);
    string second = line.substr(4);
    registry[first] -= registry[second];
}

void MUL(string line, registry& registry) {
    string first = line.substr(0, 2);
    string second = line.substr(4);
    registry[first] *= registry[second];
}

void DIV(string line, registry& registry) {
    string first = line.substr(0, 2);
    string second = line.substr(4);
    registry[first] /= registry[second];    
}

// LOGIC
void AND(string line, registry& registry) {
    string first = line.substr(0, 2);
    string second = line.substr(4);
    registry[first] &= registry[second];
}

void OR(string line, registry& registry) {
    string first = line.substr(0, 2);
    string second = line.substr(4);
    registry[first] |= registry[second];
}

void XOR(string line, registry& registry) {
    string first = line.substr(0, 2);
    string second = line.substr(4);
    registry[first] ^= registry[second];
}

void NOT(string line, registry& registry) {
    string name = line.substr(0, 2);
    registry[name] = ~registry[name];
}

// PRINTS
void NEWLINE() { cout << endl; }

void PRINT_DEC(string line, registry& registry) {
    size_t comma = line.find(',');
    int padding = stoi(line.substr(0, comma));
    string name = line.substr(comma + 1);
    cout << registry[name];
}

void PRINT_STRING(string line) {
    // remove "" first
    line.erase(line.size());
    line.erase(0);
    cout << line;
}



// almost a switch
map <string, function <void(string, registry&)>> call = {
    {"MOV", [](string l, registry& r){ MOV(l, r); }},
    {"ADD", [](string l, registry& r){ ADD(l, r); }},
    {"SUB", [](string l, registry& r){ SUB(l, r); }},
    {"MUL", [](string l, registry& r){ MUL(l, r); }},
    {"DIV", [](string l, registry& r){ DIV(l, r); }},
    {"AND", [](string l, registry& r){ AND(l, r); }},
    {"OR",  [](string l, registry& r){ OR(l, r);  }},
    {"XOR", [](string l, registry& r){ XOR(l, r); }},
    {"NOT", [](string l, registry& r){ NOT(l, r); }},
    {"PRINT_DEC", [](string l, registry& r){ PRINT_DEC(l, r); }},
    {"PRINT_STRING", [](string l, registry& r){ PRINT_STRING(l); }},
    {"NEWLINE", [](string l, registry& r){ NEWLINE(); }}
};



#endif