/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeUnsignedFloat
 * Entry: 0028fad4
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeUnsignedFloat(float, int) */

void dice::ref2::io::BitStream::writeUnsignedFloat(float param_1,int param_2)

{
  int iVar1;
  uint in_r5;
  
  if (param_1 <= 1.0) {
    iVar1 = -1;
    if (in_r5 != 0x20) {
      iVar1 = (1 << (in_r5 & 0x3f)) + -1;
    }
    iVar1 = FUN_007a4420((double)(param_1 *
                                 (float)((double)CONCAT44(0x43300000,iVar1) - 4503599627370496.0)));
    writeUnsigned(param_2,iVar1);
  }
  else {
    *(undefined1 *)(param_2 + 0x20) = 1;
    *(undefined4 *)(param_2 + 0x24) = 4;
  }
  return;
}


