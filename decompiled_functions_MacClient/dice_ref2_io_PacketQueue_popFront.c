/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::PacketQueue::popFront
 * Entry: 0027cb58
 * Naming: semantic
 */


/* dice::ref2::io::PacketQueue::popFront() */

undefined8 __thiscall dice::ref2::io::PacketQueue::popFront(PacketQueue *this)

{
  if (*(int *)this < 1) {
    return 0;
  }
  *(undefined4 *)(*(int *)(this + 0xc) + *(int *)(this + 8) * 0x18) = 0;
  *(undefined4 *)(*(int *)(this + 0xc) + *(int *)(this + 8) * 0x18 + 8) = 0;
  *(uint *)(this + 8) = *(int *)(this + 8) + 1U & *(uint *)(this + 0x18);
  *(int *)this = *(int *)this + -1;
  return 1;
}


