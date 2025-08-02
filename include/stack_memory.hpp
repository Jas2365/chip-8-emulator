#pragma once

#include "registers.hpp"
#include "constants.hpp"
#include <iostream>

using namespace std;

template <typename T, short N>
class stack_N
{
private:
  T stack[N];
  uint16_t stack_addr;

public:
  stack_N()
  {
    for (int i = 0; i < N; i++)
    {
      this->stack[i] = T();
    }
    stack_addr = _zero;
  }

  void pushTop(T &data)
  {
    this->stack[this->stack_addr].load(data.read());
    this->stack_addr = (this->stack_addr + 0b1) % N;
  }
  void popTop(T &data)
  {
    /// move the stack pointer
    this->stack_addr = (this->stack_addr - 0b1) % N;
    /// take it out
    data.load(this->stack[this->stack_addr].read());
    /// clear the stack
    this->stack[this->stack_addr].load(_zero);
    /// return
  }

  void printStack()
  {
    cout << "== == [Stack] == ==" << endl;

    for (int i = N - 1; i >= 0; i--)
    {
      this->stack[i].println();
    }

    cout << "== == [End] == ==" << endl;
  }

  ~stack_N() = default;
};