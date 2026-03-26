#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
  // Flush after every std::cout / std:cerr
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;
  while (true) {
    std::cout << "$ ";
    std::string command;
    std::getline(std::cin, command);
    // cin.ignore(); // Consume the newline character left in the input buffer
    if (command == "exit") {
      break;
    } else if (command.substr(0, 5) == "type ") {
      vector<string> commands = {"echo", "type", "exit"};
      auto it = find(commands.begin(), commands.end(), command.substr(5));
      if (it != commands.end()) {
        cout << command.substr(5) << " is a shell builtin" << endl;
      } else {
        cout << command.substr(5) << ": not found" << endl;
      }
    } else if (command.substr(0, 5) == "echo ") {
      cout << command.substr(5, command.length()) << endl;
    } else {
      cout << command << ": command not found" << endl;
    }
  }
}
