/*
 * Program: BF1942_r.exe
 * Function: FUN_006e339e
 * Entry: 006e339e
 * Naming: address-based
 */


void FUN_006e339e(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_006e2bcf(param_2 + 0x30,*(undefined4 *)(in_ECX + 8),param_2);
  FUN_006e2dd1(in_ECX,param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x30;
  *param_1 = param_2;
  return;
}


