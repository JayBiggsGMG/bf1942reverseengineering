/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::PacketBuffer::getFront
 * Entry: 0027c7d4
 * Naming: semantic
 */


/* dice::ref2::io::PacketBuffer::getFront() */

longlong __thiscall dice::ref2::io::PacketBuffer::getFront(PacketBuffer *this)

{
  if (*(int *)this < 1) {
    return 0;
  }
  return (ulonglong)*(uint *)(this + 0xc) + (ulonglong)*(uint *)(this + 8) * 0x18;
}


