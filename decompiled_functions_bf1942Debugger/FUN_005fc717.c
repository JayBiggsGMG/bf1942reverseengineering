/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc717
 * Entry: 005fc717
 * Naming: address-based
 */


void FUN_005fc717(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8);
  if (uVar1 < param_1) {
    FUN_005fc3c6(*(undefined4 *)(in_ECX + 4),param_1 - uVar1,&stack0x00000008);
  }
  else {
    while (param_1 < uVar1) {
      FUN_005fbd04();
      uVar1 = *(uint *)(in_ECX + 8);
    }
  }
  return;
}


