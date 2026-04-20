/*
 * Program: BF1942_r.exe
 * Function: FUN_0090f4bc
 * Entry: 0090f4bc
 * Naming: address-based
 */


void FUN_0090f4bc(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8);
  if (uVar1 < param_1) {
    FUN_0090f3fa(*(undefined4 *)(in_ECX + 4),param_1 - uVar1,&stack0x00000008);
  }
  else {
    while (param_1 < uVar1) {
      FUN_0090f372();
      uVar1 = *(uint *)(in_ECX + 8);
    }
  }
  return;
}


