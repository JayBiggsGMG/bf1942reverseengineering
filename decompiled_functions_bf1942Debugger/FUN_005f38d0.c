/*
 * Program: BF1942_r.exe
 * Function: FUN_005f38d0
 * Entry: 005f38d0
 * Naming: address-based
 */


void FUN_005f38d0(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005f354b(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


