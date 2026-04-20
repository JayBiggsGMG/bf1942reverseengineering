/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::setByteSizeLimit
 * Entry: 00290400
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::setByteSizeLimit(unsigned int) */

void __thiscall dice::ref2::io::BitStream::setByteSizeLimit(BitStream *this,uint param_1)

{
  *(uint *)(this + 8) = param_1;
  *(uint *)(this + 0xc) = param_1 << 3;
  return;
}


