#pragma once

#include "Memory.hpp"
#include "Registers.hpp"
#include "Gates.hpp"

enum ALU
{
  ADD = 0x0,
  SUB = 0x1,
  MUL = 0x2,
  DIV = 0x3,
  INCP = 0x4,
  INCS = 0x5,
  DECP = 0x6,
  DECS = 0x7,
  AND = 0x8,
  OR = 0x9,
  NOTP = 0xa,
  NOTS = 0xb,
  NAND = 0xc,
  NOR = 0xd,
  XOR = 0xe,
  XNOR = 0xf
};

template <typename N>
struct alu_N
{

  alu_N() = default;
  void compute(reg16 &opcode, N &primary, N &secondary)
  {
    switch (opcode.read_low())
    {
    case ALU::AND:
      adder(primary, secondary, primary);
      break;
    case ALU::SUB:
      subtractor(primary, secondary, primary);
      break;
    case ALU::MUL:
      multiplicator(primary, secondary, primary);
      break;
    case ALU::DIV:
      divider(primary, secondary, primary);
      break;
    case ALU::INCP:
      increment(primary);
      break;
    case ALU::INCS:
      increment(secondary);
      break;
    case ALU::DECP:
      decrement(primary);
      break;
    case ALU::DECS:
      decrement(secondary);
      break;
    case ALU::AND:
      g_and(primary, secondary, primary);
      break;
    case ALU::OR:
      g_or(primary, secondary, primary);
      break;
    case ALU::NOTP:
      g_not(primary);
      break;
    case ALU::NOTS:
      g_not(secondary);
      break;
    case ALU::NAND:
      g_nand(primary, secondary, primary);
      break;
    case ALU::NOR:
      g_nor(primary, secondary, primary);
      break;
    case ALU::XOR:
      g_xor(primary, secondary, primary);
      break;
    case ALU::XNOR:
      g_xnor(primary, secondary, primary);
      break;
    default:
      break;
    }
  }

  ~alu_N() = default;

  /// Add		0000
  /// sub		0001
  /// mul		0010
  /// div		0011
  /// inc a	0100
  /// inc	b	0101
  /// dec	a	0110
  /// dec b	0111
  /// and		1000
  /// or	 	1001
  /// not a	1010
  /// not b	1011
  /// nand	1100
  /// nor		1101
  /// xor 	1110
  ///	xnor	1111
};

using alu_16 = alu_N<reg16>;
using alu_32 = alu_N<reg32>;
using alu_64 = alu_N<reg64>;