/*
 * Program: BF1942_r.exe
 * Function: FUN_006fa59e
 * Entry: 006fa59e
 * Naming: address-based
 */


undefined4 FUN_006fa59e(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_006f9c48(&param_1,param_1);
  if (param_1 == *(int *)(in_ECX + 0x1c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar1;
}


