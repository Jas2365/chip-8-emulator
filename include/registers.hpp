#pragma once

#include "constants.hpp"
#include <cstdint>

using namespace std;

template <typename N, size_t L, size_t H>
class register_N
{
private:
  N val;

public:
  void load(N val) { this->val = val; }
  N read() { return this->val; }

  N read_low() { return val & L; }
  N read_high() { return val & H; }

  void println() { cout << fixed << hex << this->read() << endl; }
  void print() { cout << fixed << hex << this->read(); }
  register_N()
  {
    this->val = 0;
  }
  ~register_N() = default;
};

using reg16 = register_N<uint16_t, _l16, _h16>;
using reg32 = register_N<uint32_t, _l32, _h32>;
using reg64 = register_N<uint64_t, _l64, _h64>;

//====================================================================

class register_1_byte
{
};

using reg8 = register_1_byte;