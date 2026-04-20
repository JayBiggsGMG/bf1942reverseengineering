/*
 * Program: BF1942_r.exe
 * Function: FUN_0063c30c
 * Entry: 0063c30c
 * Naming: address-based
 */


void FUN_0063c30c(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_0063c351(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_00634bc9(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


