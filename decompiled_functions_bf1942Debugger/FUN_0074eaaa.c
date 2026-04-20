/*
 * Program: BF1942_r.exe
 * Function: FUN_0074eaaa
 * Entry: 0074eaaa
 * Naming: address-based
 */


void FUN_0074eaaa(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0074deca(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}


