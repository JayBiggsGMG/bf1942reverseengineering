/*
 * Program: BF1942_r.exe
 * Function: FUN_0089aea0
 * Entry: 0089aea0
 * Naming: address-based
 */


void FUN_0089aea0(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_0089a36e(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


