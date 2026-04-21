/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeUnsigned
 * Entry: 0028f748
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeUnsigned(unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::ref2::io::BitStream::writeUnsigned(BitStream *this,uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 < param_2) || (param_3 < param_1)) {
    this[0x20] = (BitStream)0x1;
    *(undefined4 *)(this + 0x24) = 4;
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
    while (uVar2 < (param_3 - param_2) + 1) {
      uVar1 = uVar1 + 1;
      uVar2 = (1 << (uVar1 & 0x3f)) - 1;
    }
    writeUnsigned((uint)this,param_1 - param_2);
  }
  return;
}


