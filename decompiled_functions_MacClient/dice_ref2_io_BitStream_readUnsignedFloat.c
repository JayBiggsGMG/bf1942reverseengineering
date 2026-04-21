/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::readUnsignedFloat
 * Entry: 0028fa50
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::readUnsignedFloat(int) */

double __thiscall dice::ref2::io::BitStream::readUnsignedFloat(BitStream *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = -1;
  if (param_1 != 0x20) {
    iVar2 = (1 << (param_1 & 0x3fU)) + -1;
  }
  uVar1 = readUnsigned(this,param_1);
  return (double)(float)(((double)CONCAT44(0x43300000,uVar1) - 4503599627370496.0) /
                        ((double)CONCAT44(0x43300000,iVar2) - 4503599627370496.0));
}


