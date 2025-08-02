#pragma once

#include "registers.hpp"
#include "constants.hpp"
#include <iostream>
#include <iomanip>

using namespace std;
template <typename T, size_t N>
class memory_N
{

private:
  T cell[N][_16];

public:
  memory_N()
  {
    for (size_t h = 0; h < N; ++h)
      for (size_t l = 0; l < _16; ++l)
        this->cell[h][l] = T();
  }

  void load(T &addr, T &data)
  {
    this->cell[addr.read_high()][addr.read_low()].load(data.read());
  }

  T read(T &addr)
  {
    return this->cell[addr.read_high()][addr.read_low()];
  }
  void println(int index = 0)
  {
    for (int i = 0; i < _16; i++)
    {
      cout << "0x" << uppercase << hex << setw(4) << setfill('0');
      this->cell[index][i].print();
      cout << " ";
    }
    cout << endl;
  }

  void printGrid()
  {
    int n = 0;
    cout << "          0x0000 0x0001 0x0002 0x0003 0x0004 0x0005 0x0006 0x0007 0x0008 0x0009 0x000a 0x000b 0x000c 0x000d 0x000e 0x000f  " << endl;
    for (int i = 0; i < N; i++)
    {
      cout << "0x" << uppercase << hex << setw(4) << setfill('0') << n << " :  ";
      this->println(i);
      n += _16;
    }
  }
  ~memory_N() = default;
};
/// @brief to do fixing the read_low of load fn not to be outof scope
using memory_16_16 = memory_N<reg16, _16>;
using one_mega_byte = memory_N<reg16, _16>;
using memory_32_32 = memory_N<reg32, _32>;
using memory_64_64 = memory_N<reg64, _64>;
