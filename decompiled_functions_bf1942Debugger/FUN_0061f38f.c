/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f38f
 * Entry: 0061f38f
 * Naming: address-based
 */


void FUN_0061f38f(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_0061d97c(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


