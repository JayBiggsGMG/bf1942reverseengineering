/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::PacketQueue::~PacketQueue
 * Entry: 0027c9d8
 * Naming: semantic
 */


/* dice::ref2::io::PacketQueue::~PacketQueue() */

void __thiscall dice::ref2::io::PacketQueue::~PacketQueue(PacketQueue *this)

{
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
    *(undefined4 *)(this + 0x10) = 0;
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


