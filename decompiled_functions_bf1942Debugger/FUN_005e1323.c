/*
 * Program: BF1942_r.exe
 * Function: FUN_005e1323
 * Entry: 005e1323
 * Naming: address-based
 */


void FUN_005e1323(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005e0d41(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


