/*
 * Program: BF1942_r.exe
 * Function: FUN_00639a8d
 * Entry: 00639a8d
 * Naming: address-based
 */


void FUN_00639a8d(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_00638e13(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_00639620(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


