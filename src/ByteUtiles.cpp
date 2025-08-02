#include <ByteUtiles.hpp>

void BITWISE::Byte::put(unsigned char input) { val = std::byte{input}; }

std::byte BITWISE::Byte::get() const { return val; }
