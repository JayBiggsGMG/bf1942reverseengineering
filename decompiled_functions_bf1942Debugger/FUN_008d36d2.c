/*
 * Program: BF1942_r.exe
 * Function: FUN_008d36d2
 * Entry: 008d36d2
 * Naming: address-based
 */


void FUN_008d36d2(int param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  
  thunk_FUN_004273cc(*(float *)(in_ECX + 0x2c) - *(float *)(param_1 + 4));
  iVar1 = FUN_008d30bc(in_ECX + 0x28);
  fVar2 = (float)iVar1;
  FUN_008d307c(in_ECX + 0x28);
  FUN_00921ea8(fVar2);
  return;
}


