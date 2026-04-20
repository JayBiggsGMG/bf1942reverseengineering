/*
 * Program: BF1942_r.exe
 * Function: FUN_008445c9
 * Entry: 008445c9
 * Naming: address-based
 */


void FUN_008445c9(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_00841599(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_0084093f(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


