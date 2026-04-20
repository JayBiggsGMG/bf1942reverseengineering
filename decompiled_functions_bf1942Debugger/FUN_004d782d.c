/*
 * Program: BF1942_r.exe
 * Function: FUN_004d782d
 * Entry: 004d782d
 * Naming: address-based
 */


void FUN_004d782d(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_004d62a7(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


