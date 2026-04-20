// Original: reset
// Cleaned: reset
// Address: 0x08442890


/* dice::ref2::io::SWConnection::reset() */

void __thiscall dice::ref2::io::SWConnection::reset(SWConnection *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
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
  gettimeofday((timeval *)(this + 0xd0),(__timezone_ptr_t)0x0);
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  if (*(int *)(this + 0x108) != *(int *)(this + 0xf8)) {
    do {
      if (*(int *)(this + 0xf8) == *(int *)(this + 0x100) + -1) {
        std::deque<bool,std::allocator<bool>>::_M_pop_front_aux
                  ((deque<bool,std::allocator<bool>> *)(this + 0xf0));
      }
      else {
        *(int *)(this + 0xf8) = *(int *)(this + 0xf8) + 1;
      }
    } while (*(int *)(this + 0x108) != *(int *)(this + 0xf8));
  }
  return;
}

