// Original: skipBits
// Cleaned: skipBits
// Address: 0x083E23A0


/* dice::ref2::io::BitStream::skipBits(unsigned int) */

undefined4 __thiscall dice::ref2::io::BitStream::skipBits(BitStream *this,uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(this + 0x38) == 1) {
    if (*(int *)(this + 0x14) + param_1 <= *(uint *)(this + 0x1c)) {
      *(uint *)(this + 0x14) = *(int *)(this + 0x14) + param_1;
      return 1;
    }
    this[0x20] = (BitStream)0x1;
    *(undefined4 *)(this + 0x24) = 2;
  }
  else {
    uVar1 = param_1 + *(int *)(this + 0x18);
    if ((uVar1 <= (uint)(*(int *)(this + 4) << 3)) &&
       ((*(uint *)(this + 0xc) == 0 || (uVar1 <= *(uint *)(this + 0xc))))) {
      uVar1 = param_1 + *(int *)(this + 0x18);
      *(uint *)(this + 0x18) = uVar1;
      if (*(uint *)(this + 0x1c) < uVar1) {
        *(uint *)(this + 0x1c) = uVar1;
      }
      return 1;
    }
    this[0x20] = (BitStream)0x1;
    *(undefined4 *)(this + 0x24) = 1;
  }
  return 0;
}

