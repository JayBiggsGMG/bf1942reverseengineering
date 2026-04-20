/*
 * Program: BF1942_r.exe
 * Function: FUN_006b7e36
 * Entry: 006b7e36
 * Naming: address-based
 */


void FUN_006b7e36(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_006b7b55(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


