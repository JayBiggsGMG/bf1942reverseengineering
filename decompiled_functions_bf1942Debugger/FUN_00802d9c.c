/*
 * Program: BF1942_r.exe
 * Function: FUN_00802d9c
 * Entry: 00802d9c
 * Naming: address-based
 */


void FUN_00802d9c(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_00800b31(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


