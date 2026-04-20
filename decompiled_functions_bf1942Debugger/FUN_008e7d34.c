/*
 * Program: BF1942_r.exe
 * Function: FUN_008e7d34
 * Entry: 008e7d34
 * Naming: address-based
 */


void FUN_008e7d34(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_008e4828(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


