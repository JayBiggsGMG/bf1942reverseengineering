/*
 * Program: BF1942_r.exe
 * Function: FUN_005c178c
 * Entry: 005c178c
 * Naming: address-based
 */


void FUN_005c178c(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8);
  if (uVar1 < param_1) {
    FUN_005c16f2(*(undefined4 *)(in_ECX + 4),param_1 - uVar1,&stack0x00000008);
  }
  else {
    while (param_1 < uVar1) {
      FUN_005c0676();
      uVar1 = *(uint *)(in_ECX + 8);
    }
  }
  return;
}


