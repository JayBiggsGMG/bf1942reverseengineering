/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::PacketQueue::getFront
 * Entry: 0027cbbc
 * Naming: semantic
 */


/* dice::ref2::io::PacketQueue::getFront() */

longlong __thiscall dice::ref2::io::PacketQueue::getFront(PacketQueue *this)

{
  if (0 < *(int *)this) {
    return (ulonglong)*(uint *)(this + 0xc) + (ulonglong)*(uint *)(this + 8) * 0x18;
  }
  return 0;
}


