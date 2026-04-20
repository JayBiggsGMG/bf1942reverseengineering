/*
 * Program: BF1942_r.exe
 * Function: FUN_00747034
 * Entry: 00747034
 * Naming: address-based
 */


void FUN_00747034(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_00746d56(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


