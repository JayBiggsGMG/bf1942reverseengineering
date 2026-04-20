/*
 * Program: BF1942_r.exe
 * Function: FUN_007835c5
 * Entry: 007835c5
 * Naming: address-based
 */


void FUN_007835c5(float param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x6e4);
  *(float *)(iVar1 + 0x114) = param_1;
  *(float *)(iVar1 + 0x118) = param_1 / 3.1415927;
  return;
}


