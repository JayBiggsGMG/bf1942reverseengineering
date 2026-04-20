/*
 * Program: BF1942_r.exe
 * Function: FUN_007fe12e
 * Entry: 007fe12e
 * Naming: address-based
 */


undefined4 FUN_007fe12e(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_007fd9b2(&param_1,param_1);
  if (param_1 == *(int *)(in_ECX + 8)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x1c);
  }
  return uVar1;
}


