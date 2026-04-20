// Original: setByteSizeLimit
// Cleaned: setByteSizeLimit
// Address: 0x083E2210


/* dice::ref2::io::BitStream::setByteSizeLimit(unsigned int) */

void __thiscall dice::ref2::io::BitStream::setByteSizeLimit(BitStream *this,uint param_1)

{
  *(uint *)(this + 8) = param_1;
  *(uint *)(this + 0xc) = param_1 << 3;
  return;
}

