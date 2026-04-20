/*
 * Program: BF1942_r.exe
 * Function: FUN_006cfc62
 * Entry: 006cfc62
 * Naming: address-based
 */


void FUN_006cfc62(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_006ce7a2(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


