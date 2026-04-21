// Original: readUnsigned
// Cleaned: readUnsigned
// Address: 0x083E10B0


/* dice::ref2::io::BitStream::readUnsigned(unsigned int, unsigned int) */

int __thiscall dice::ref2::io::BitStream::readUnsigned(BitStream *this,uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 - param_1 != -1) {
    do {
      iVar1 = iVar1 + 1;
    } while ((1 << ((byte)iVar1 & 0x1f)) - 1U < (param_2 - param_1) + 1);
  }
  iVar1 = readUnsigned(this,iVar1);
  return iVar1 + param_1;
}

