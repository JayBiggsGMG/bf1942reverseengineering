/*
 * Program: BF1942_r.exe
 * Function: FUN_006409e1
 * Entry: 006409e1
 * Naming: address-based
 */


void FUN_006409e1(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_006405d8(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_006408d2(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


