/*
 * Program: BF1942_r.exe
 * Function: FUN_00515d4c
 * Entry: 00515d4c
 * Naming: address-based
 */


void FUN_00515d4c(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_0050e9ac(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


