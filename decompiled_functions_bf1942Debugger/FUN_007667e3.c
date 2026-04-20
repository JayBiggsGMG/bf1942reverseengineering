/*
 * Program: BF1942_r.exe
 * Function: FUN_007667e3
 * Entry: 007667e3
 * Naming: address-based
 */


uint FUN_007667e3(void)

{
  uint uVar1;
  int *in_ECX;
  undefined4 uStack_8;
  
  uStack_8 = in_ECX;
  do {
    uVar1 = (**(code **)(*in_ECX + 0x94))((int)&uStack_8 + 3,1);
    if (uVar1 != 1) {
      return uVar1 & 0xffffff00;
    }
  } while (uStack_8._3_1_ != '\n');
  return 1;
}


