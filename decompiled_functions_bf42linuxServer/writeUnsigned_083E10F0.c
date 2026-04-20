// Original: writeUnsigned
// Cleaned: writeUnsigned
// Address: 0x083E10F0


/* dice::ref2::io::BitStream::writeUnsigned(unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::ref2::io::BitStream::writeUnsigned(BitStream *this,uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if ((param_1 < param_2) || (param_3 < param_1)) {
    this[0x20] = (BitStream)0x1;
    *(undefined4 *)(this + 0x24) = 4;
  }
  else {
    iVar1 = 0;
    if (param_3 - param_2 != -1) {
      do {
        iVar1 = iVar1 + 1;
      } while ((1 << ((byte)iVar1 & 0x1f)) - 1U < (param_3 - param_2) + 1);
    }
    writeUnsigned(this,param_1 - param_2,iVar1);
  }
  return;
}

