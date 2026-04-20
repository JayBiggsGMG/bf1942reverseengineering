/*
 * Program: BF1942_r.exe
 * Function: FUN_006d50f1
 * Entry: 006d50f1
 * Naming: address-based
 */


void FUN_006d50f1(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_006d462a(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


