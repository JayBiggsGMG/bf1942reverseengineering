/*
 * Program: BF1942_r.exe
 * Function: FUN_005e1eca
 * Entry: 005e1eca
 * Naming: address-based
 */


void FUN_005e1eca(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005e1b48(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


