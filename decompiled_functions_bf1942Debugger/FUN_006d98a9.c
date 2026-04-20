/*
 * Program: BF1942_r.exe
 * Function: FUN_006d98a9
 * Entry: 006d98a9
 * Naming: address-based
 */


void FUN_006d98a9(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_006d90a5(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


