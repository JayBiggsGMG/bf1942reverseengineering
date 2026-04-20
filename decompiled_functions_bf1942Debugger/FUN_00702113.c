/*
 * Program: BF1942_r.exe
 * Function: FUN_00702113
 * Entry: 00702113
 * Naming: address-based
 */


undefined4 FUN_00702113(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_00701f87(&param_1,param_1);
  if (param_1 == *(int *)(in_ECX + 0x34)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar1;
}


