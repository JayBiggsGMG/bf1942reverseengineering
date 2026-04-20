/*
 * Program: BF1942_r.exe
 * Function: FUN_0087c21f
 * Entry: 0087c21f
 * Naming: address-based
 */


void FUN_0087c21f(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  fVar1 = *(float *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x10);
  *param_1 = ((float)(param_2 % iVar3) + 0.5) * *(float *)(in_ECX + 0x1c) + *(float *)(in_ECX + 0xc)
  ;
  param_1[1] = ((float)(param_2 / iVar3) + 0.5) * fVar1 + fVar2;
  return;
}


