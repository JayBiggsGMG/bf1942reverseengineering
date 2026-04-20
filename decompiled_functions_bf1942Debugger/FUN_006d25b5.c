/*
 * Program: BF1942_r.exe
 * Function: FUN_006d25b5
 * Entry: 006d25b5
 * Naming: address-based
 */


void FUN_006d25b5(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_006d21e0(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_006d24a4(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


