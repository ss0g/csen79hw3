/*
 * Troy Edwards, Ashley Ivanov, Ashley Kaur, Anjie Obasunloye
 * CSEN79 HW #3
 * Prof. Wang
 * 11 October 2025
 */

#include "set.h"
#include <iostream>

namespace csen79 {

using data_t = Set::data_t;

Set::Set(): n{0} {}

void Set::insert(const data_t &item) {
  if (n >= DATA_SIZE) {
    return; // return if already full
  }

  for (int i = 0; i < n; i++) {
    if (item == data[i]) {
      return; // return if item is in set already
    }
  }

  data[n++] = item;
}

size_t Set::size(void) {
  return n;
}

void Set::dump(void) {
  for (int i = 0; i < n; i++) {
    std::cout << data[i] << ' ';
  }
  std::cout << std::endl;
}

} // namespace csen79
