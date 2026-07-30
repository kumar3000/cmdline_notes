//--- Libraries
#include <fstream>
#include <iostream>
#include <string>

//--- Main
int main(int argc, char **argv) {
  std::fstream File(argv[1]);

  std::string line;
  while (getline(File, line)) {
    std::cout << line << std::endl;
  }

  return 0;
}
