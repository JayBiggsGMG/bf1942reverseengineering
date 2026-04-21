// Original: getByteSize
// Cleaned: getByteSize
// Address: 0x083E2320


/* dice::ref2::io::BitStream::getByteSize() */

uint __thiscall dice::ref2::io::BitStream::getByteSize(BitStream *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c) >> 3;
  if ((*(uint *)(this + 0x1c) & 7) != 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}

