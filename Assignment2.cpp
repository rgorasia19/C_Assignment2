#include <iostream>
#include <cmath>
#include <fstream>
#include <string>
#include <vector>
#include <limits>

int main()
{
  std::ifstream file("course_marks.dat");
  std::string line;
  while (std::getline(file, line)) {
    std::cout << line << std::endl;
  }
}
