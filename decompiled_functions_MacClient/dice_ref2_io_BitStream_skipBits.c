/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::skipBits
 * Entry: 00290548
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::skipBits(unsigned int) */

undefined8 __thiscall dice::ref2::io::BitStream::skipBits(BitStream *this,uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(this + 0x38) == 1) {
    if (*(uint *)(this + 0x1c) < *(int *)(this + 0x14) + param_1) {
      this[0x20] = (BitStream)0x1;
      *(undefined4 *)(this + 0x24) = 2;
      return 0;
    }
    *(uint *)(this + 0x14) = *(int *)(this + 0x14) + param_1;
  }
  else {
    if (((uint)(*(int *)(this + 4) << 3) < *(int *)(this + 0x18) + param_1) ||
       ((*(uint *)(this + 0xc) != 0 && (*(uint *)(this + 0xc) < *(int *)(this + 0x18) + param_1))))
    {
      this[0x20] = (BitStream)0x1;
      *(undefined4 *)(this + 0x24) = 1;
      return 0;
    }
    uVar1 = *(int *)(this + 0x18) + param_1;
    *(uint *)(this + 0x18) = uVar1;
    if (*(uint *)(this + 0x1c) < uVar1) {
      *(uint *)(this + 0x1c) = uVar1;
    }
  }
  return 1;
}


