// Original: getAvailableBits
// Cleaned: getAvailableBits
// Address: 0x083E2370


/* dice::ref2::io::BitStream::getAvailableBits() const */

int __thiscall dice::ref2::io::BitStream::getAvailableBits(BitStream *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x38) == 1) {
    iVar1 = *(int *)(this + 0x1c) - *(int *)(this + 0x14);
  }
  else {
    iVar1 = *(int *)(this + 0xc);
    if (iVar1 == 0) {
      iVar1 = *(int *)(this + 4) << 3;
    }
    iVar1 = iVar1 - *(int *)(this + 0x18);
  }
  return iVar1;
}

