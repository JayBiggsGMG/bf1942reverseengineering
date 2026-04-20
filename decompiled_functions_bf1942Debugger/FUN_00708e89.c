/*
 * Program: BF1942_r.exe
 * Function: FUN_00708e89
 * Entry: 00708e89
 * Naming: address-based
 */


void FUN_00708e89(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_00707f07(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


