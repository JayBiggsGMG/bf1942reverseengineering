/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::PacketBuffer::~PacketBuffer
 * Entry: 0027c604
 * Naming: semantic
 */


/* dice::ref2::io::PacketBuffer::~PacketBuffer() */

void __thiscall dice::ref2::io::PacketBuffer::~PacketBuffer(PacketBuffer *this)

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


