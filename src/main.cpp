#include <iostream>
#include <numeric>
#include <string>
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

    if (command.substr(0, 4) == "echo") {
      cout << command.substr(5, command.length()) << endl;
    } else if (command == "exit") {
      break;
    } else {
      cout << command << ": command not found" << endl;
    }
  }
}
