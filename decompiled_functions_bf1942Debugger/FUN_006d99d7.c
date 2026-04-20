/*
 * Program: BF1942_r.exe
 * Function: FUN_006d99d7
 * Entry: 006d99d7
 * Naming: address-based
 */


void FUN_006d99d7(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_006d9122(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


