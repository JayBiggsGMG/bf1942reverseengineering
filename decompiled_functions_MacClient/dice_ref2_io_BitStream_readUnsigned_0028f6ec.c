/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::readUnsigned
 * Entry: 0028f6ec
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::readUnsigned(unsigned int, unsigned int) */

longlong __thiscall
dice::ref2::io::BitStream::readUnsigned(BitStream *this,uint param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  while ((ulonglong)uVar3 < (((longlong)(int)param_2 - (longlong)(int)param_1) + 1U & 0xffffffff)) {
    uVar2 = uVar2 + 1;
    uVar3 = (1 << (uVar2 & 0x3f)) - 1;
  }
  lVar1 = readUnsigned(this,uVar2);
  return (int)param_1 + lVar1;
}


