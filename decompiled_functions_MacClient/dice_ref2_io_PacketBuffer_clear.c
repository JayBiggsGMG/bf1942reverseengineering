/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::PacketBuffer::clear
 * Entry: 0027c664
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0027c67c) */
/* WARNING: Removing unreachable block (ram,0x0027c6a4) */
/* WARNING: Removing unreachable block (ram,0x0027c688) */
/* WARNING: Removing unreachable block (ram,0x0027c6b0) */
/* dice::ref2::io::PacketBuffer::clear() */

void __thiscall dice::ref2::io::PacketBuffer::clear(PacketBuffer *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)this = 0;
  return;
}


