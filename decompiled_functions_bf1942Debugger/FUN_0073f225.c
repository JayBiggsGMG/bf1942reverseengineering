/*
 * Program: BF1942_r.exe
 * Function: FUN_0073f225
 * Entry: 0073f225
 * Naming: address-based
 */


void FUN_0073f225(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0073cd03(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


