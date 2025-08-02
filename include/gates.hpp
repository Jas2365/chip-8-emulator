#pragma once

template <typename T>
static void gate(T &in, T &out) { out.load(in.read()); }

template <typename T>
static void g_and(T &in1, T &in2, T &out) { out.load(in1.read() & in2.read()); }

template <typename T>
static void g_or(T &in1, T &in2, T &out) { out.load(in1.read() | in2.read()); }

template <typename T>
static void g_not(T &in) { in.load(~(in.read())); }

template <typename T>
static void g_xor(T &in1, T &in2, T &out) { out.load(in1.read() ^ in2.read()); }

template <typename T>
static void g_xnor(T &in1, T &in2, T &out) { out.load(~(in1.read() ^ in2.read())); }

template <typename T>
static void g_nand(T &in1, T &in2, T &out) { out.load(~(in1.read() & in2.read())); }

template <typename T>
static void g_nor(T &in1, T &in2, T &out) { out.load(~(in1.read() | in2.read())); }

template <typename T>
static void adder(T &in1, T &in2, T &out) { out.load((in1.read() + in2.read())); }

template <typename T>
static void subtractor(T &in1, T &in2, T &out) { out.load((in1.read() - in2.read())); }

template <typename T>
static void multiplicator(T &in1, T &in2, T &out) { out.load((in1.read() * in2.read())); }

template <typename T>
static void divider(T &in1, T &in2, T &out) { out.load((in1.read() / in2.read())); }

template <typename T>
static void increment(T &in) { in.load((in.read() + 0b1)); }

template <typename T>
static void decrement(T &in) { in.load((in.read() - 0b1)); }