/*
 * Program: BF1942_r.exe
 * Function: FUN_00512fd7
 * Entry: 00512fd7
 * Naming: address-based
 */


void FUN_00512fd7(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8);
  if (uVar1 < param_1) {
    FUN_0050f739(*(undefined4 *)(in_ECX + 4),param_1 - uVar1,&stack0x00000008);
  }
  else {
    while (param_1 < uVar1) {
      FUN_0050f726();
      uVar1 = *(uint *)(in_ECX + 8);
    }
  }
  return;
}


