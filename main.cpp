#include "include/allHeaders.hpp"
#include <iostream>
#include <stdio.h>

using namespace std;

std::byte custom_and(std::byte a, std::byte b) { return a bitand b; }

int main() {
	byte one = byte{0b00110011};
	byte two = byte{0b11001111};

	printf("one : %x\n", one);
	printf("two : %x\n", two);

	byte res = custom_and(one, two);

	printf("res : %x\n", res);

	return 0;
}

// one_mega_byte memory;

// reg16 regA;
// reg16 addr;

// regA.load(0x111);
// addr.load(0x001f);

// memory.load(addr, regA);

// memory.printGrid();