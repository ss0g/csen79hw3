#ifndef SET_H
#define SET_H

#include "bag.h"

using namespace csen79;

class Set {
  using data_t = int;
  public:
    Set();

    void insert(data_t);
    int size(void);
    void dump(void);

  private:
    Bag data;
};

#endif // SET_H
