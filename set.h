/*
 * Troy Edwards, Ashley Ivanov, Ashley Kaur, Anjie Obasunloye
 * CSEN79 HW #3
 * Prof. Wang
 * 11 October 2025
 */

#ifndef SET_H
#define SET_H

#include "bag.h"

namespace csen79 {

class Set {
public:
  using data_t = int;

  Set();

  void insert(const data_t &);
  size_t size(void);
  void dump(void);

private:
  static constexpr size_t DATA_SIZE = 30;
  data_t data[DATA_SIZE];
  size_t n;
};

} // namespace csen79

#endif // SET_H
