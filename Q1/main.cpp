#include <fstream>
#include <iostream>
#include <vector>

const int MINCLICK = 0;
const int MAXCLICK = 99;
const int STARTCLICK = 50;

int rotate(int click, int step) {
  int newClick = (click + step) % 100;
  if (newClick < MINCLICK) {
    newClick += 100;
  }
  return newClick;
}
int main() {
  std::vector<int> rotateOrders;
  std::fstream input("input.txt", std::ios::in);
  if (input.is_open()) {
    std::string line;
    while (std::getline(input, line)) {
      // Line will start with either L or R
      char direction = line[0];
      int step = std::stoi(line.substr(1));
      if (direction == 'L') {
        step = -step;
      }
      rotateOrders.push_back(step);
    }
  }
  int clickIsZero = 0;
  int currentClick = STARTCLICK;
  for (int step : rotateOrders) {
    currentClick = rotate(currentClick, step);
    if (currentClick == 0) {
      clickIsZero++;
    }
  }
  printf("Times Click is Zero: %d\n", clickIsZero);
  return 0;
}
