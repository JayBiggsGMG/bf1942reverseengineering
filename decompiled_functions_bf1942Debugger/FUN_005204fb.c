/*
 * Program: BF1942_r.exe
 * Function: FUN_005204fb
 * Entry: 005204fb
 * Naming: address-based
 */


void FUN_005204fb(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005204b8(param_2 + 0x1c,*(undefined4 *)(in_ECX + 8),param_2);
  thunk_FUN_0042bf91(in_ECX,param_2);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x1c;
  *param_1 = param_2;
  return;
}


