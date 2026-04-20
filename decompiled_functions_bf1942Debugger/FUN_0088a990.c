/*
 * Program: BF1942_r.exe
 * Function: FUN_0088a990
 * Entry: 0088a990
 * Naming: address-based
 */


void FUN_0088a990(float *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x1c))();
  iVar1 = *(int *)(in_ECX + 8);
  *param_1 = *(float *)(iVar2 + 0x10) * *(float *)(iVar1 + 0x80) +
             *(float *)(iVar1 + 0x90) * *(float *)(iVar2 + 0x14) +
             *(float *)(iVar1 + 0xa0) * *(float *)(iVar2 + 0x18);
  param_1[1] = *(float *)(iVar1 + 0x94) * *(float *)(iVar2 + 0x14) +
               *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x10) +
               *(float *)(iVar1 + 0xa4) * *(float *)(iVar2 + 0x18);
  param_1[2] = *(float *)(iVar1 + 0x98) * *(float *)(iVar2 + 0x14) +
               *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x10) +
               *(float *)(iVar1 + 0xa8) * *(float *)(iVar2 + 0x18);
  return;
}


