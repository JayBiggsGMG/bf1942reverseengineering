/*
 * Program: BF1942_r.exe
 * Function: FUN_007083f0
 * Entry: 007083f0
 * Naming: address-based
 */


void FUN_007083f0(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_00707f36(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


