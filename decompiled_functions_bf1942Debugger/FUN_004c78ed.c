/*
 * Program: BF1942_r.exe
 * Function: FUN_004c78ed
 * Entry: 004c78ed
 * Naming: address-based
 */


int FUN_004c78ed(int param_1)

{
  int in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = (DAT_00bfc24c >> 0x10) * 0x41a7;
  uVar1 = (DAT_00bfc24c & 0xffff) * 0x41a7 + (uVar2 & 0x7fff) * 0x10000;
  if (0x7fffffff < uVar1) {
    uVar1 = (uVar1 & 0x7fffffff) + 1;
  }
  DAT_00bfc24c = uVar1 + (uVar2 >> 0xf);
  if (0x7fffffff < DAT_00bfc24c) {
    DAT_00bfc24c = (DAT_00bfc24c & 0x7fffffff) + 1;
  }
  return (int)DAT_00bfc24c % (in_EAX - param_1) + param_1;
}


