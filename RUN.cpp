
#include <string>
#include <vector>
#include <map>
#include "include/operations.hpp"
#include "include/textEditor.hpp"

using namespace std;
using script = vector <string>;
using registry = map <string, int>;


void run(script& script, registry& registry) {
    cout << "\033[2J\033[H";

    for (string line : script) {
        if (line.empty()) continue;

        size_t firstSpace = line.find(' ');
        string operation = line.substr(0, firstSpace);
        string content = line.substr(firstSpace + 1);

        call[operation](content, registry);
    }
}

int main() {
    script script = type();
    registry registry;
    run(script, registry);
    return 0;
}