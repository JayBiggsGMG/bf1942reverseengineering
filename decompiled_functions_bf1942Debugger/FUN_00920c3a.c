/*
 * Program: BF1942_r.exe
 * Function: FUN_00920c3a
 * Entry: 00920c3a
 * Naming: address-based
 */


void FUN_00920c3a(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_00473733();
  if (uVar1 <= param_1) {
    FUN_005166f4(param_1 + 1,0);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x1c) + param_1 * 4) = param_2;
  return;
}


