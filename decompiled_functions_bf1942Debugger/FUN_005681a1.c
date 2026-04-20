/*
 * Program: BF1942_r.exe
 * Function: FUN_005681a1
 * Entry: 005681a1
 * Naming: address-based
 */


void FUN_005681a1(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005670aa(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


