/*
 * Program: BF1942_r.exe
 * Function: FUN_00571ade
 * Entry: 00571ade
 * Naming: address-based
 */


void FUN_00571ade(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0056b63e(param_2 + 0x10,*(undefined4 *)(in_ECX + 8),param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x10;
  *param_1 = param_2;
  return;
}


