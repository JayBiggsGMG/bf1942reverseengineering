/*
 * Program: BF1942_r.exe
 * Function: FUN_005c5723
 * Entry: 005c5723
 * Naming: address-based
 */


void FUN_005c5723(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8);
  if (uVar1 < param_1) {
    FUN_005c56dd(*(undefined4 *)(in_ECX + 4),param_1 - uVar1,&stack0x00000008);
  }
  else {
    while (param_1 < uVar1) {
      FUN_005c569e();
      uVar1 = *(uint *)(in_ECX + 8);
    }
  }
  return;
}


