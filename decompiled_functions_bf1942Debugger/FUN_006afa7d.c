/*
 * Program: BF1942_r.exe
 * Function: FUN_006afa7d
 * Entry: 006afa7d
 * Naming: address-based
 */


void FUN_006afa7d(uint param_1,undefined4 param_2,undefined1 param_3)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_006ae605();
  if (param_1 < uVar1) {
    *(undefined4 *)(*(int *)(in_ECX + 0x150) + 4 + param_1 * 0xc) = param_2;
    *(undefined1 *)(*(int *)(in_ECX + 0x150) + 8 + param_1 * 0xc) = param_3;
  }
  return;
}


