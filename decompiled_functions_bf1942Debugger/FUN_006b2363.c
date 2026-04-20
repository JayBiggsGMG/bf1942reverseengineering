/*
 * Program: BF1942_r.exe
 * Function: FUN_006b2363
 * Entry: 006b2363
 * Naming: address-based
 */


void FUN_006b2363(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_006b0137(param_2 + 0x20,*(undefined4 *)(in_ECX + 8),param_2);
  FUN_006b0763(in_ECX,param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x20;
  *param_1 = param_2;
  return;
}


