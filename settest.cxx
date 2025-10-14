/*
 * Troy Edwards, Ashley Ivanov, Ashley Kaur, Anjie Obasunloye
 * CSEN79 HW #3
 * Prof. Wang
 * 11 October 2025
 */

#include "set.h"
#include <cstddef>
#include <cstdlib>
#include <iostream>
#include <string>

int main(void) {
  csen79::Set set;

  char arg0;
  csen79::Set::data_t arg1;

  while (std::cin >> arg0) {
    switch (arg0) {
    case 'i':
    case 'I': {
      std::cin >> arg1;
      set.insert(arg1);
      break;
    }
    case 's':
    case 'S': {
      std::cout << set.size() << std::endl;
      break;
    }
    case 'd':
    case 'D': {
      set.dump();
      break;
    }
    }
  }

  return 0;
}
