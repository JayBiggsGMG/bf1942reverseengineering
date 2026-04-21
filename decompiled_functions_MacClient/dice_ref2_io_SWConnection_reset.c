/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::reset
 * Entry: 0027d4a0
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::reset() */

void __thiscall dice::ref2::io::SWConnection::reset(SWConnection *this)

{
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  PacketQueue::clear(*(PacketQueue **)(this + 0x3c));
  PacketBuffer::clear(*(PacketBuffer **)(this + 0x40));
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x5c) = 1;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  _QueryPerformanceCounter((longlong)(int)this + 0xd0);
  _QueryPerformanceFrequency((longlong)(int)this + 0xd8);
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  while (*(int *)(this + 0x104) != 0) {
    std::__deque_deleter<char,std::allocator<char>,(__bool8)1>::pop_front
              ((__deque_deleter<char,std::allocator<char>,(__bool8)1> *)(this + 0xf0));
  }
  return;
}


