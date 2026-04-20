/*
 * Program: BF1942_r.exe
 * Function: FUN_00643d39
 * Entry: 00643d39
 * Naming: address-based
 */


undefined4 FUN_00643d39(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_00643a86(&param_1,param_1);
  if (param_1 == *(int *)(in_ECX + 0x2c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar1;
}


