/*
 * Program: BF1942_r.exe
 * Function: FUN_0090f956
 * Entry: 0090f956
 * Naming: address-based
 */


void FUN_0090f956(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_0090f2b0(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


