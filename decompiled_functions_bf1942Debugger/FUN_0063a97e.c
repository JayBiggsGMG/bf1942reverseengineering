/*
 * Program: BF1942_r.exe
 * Function: FUN_0063a97e
 * Entry: 0063a97e
 * Naming: address-based
 */


void FUN_0063a97e(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_00639fc7(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_0063a859(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


