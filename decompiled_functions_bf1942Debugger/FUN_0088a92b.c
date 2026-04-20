/*
 * Program: BF1942_r.exe
 * Function: FUN_0088a92b
 * Entry: 0088a92b
 * Naming: address-based
 */


void FUN_0088a92b(float *param_1)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  
  pfVar2 = (float *)(**(code **)(**(int **)(in_ECX + 4) + 0x1c))();
  iVar1 = *(int *)(in_ECX + 8);
  *param_1 = *(float *)(iVar1 + 0x80) * *pfVar2 +
             *(float *)(iVar1 + 0x90) * pfVar2[1] + *(float *)(iVar1 + 0xa0) * pfVar2[2];
  param_1[1] = *(float *)(iVar1 + 0x94) * pfVar2[1] +
               *(float *)(iVar1 + 0xa4) * pfVar2[2] + *(float *)(iVar1 + 0x84) * *pfVar2;
  param_1[2] = *(float *)(iVar1 + 0x98) * pfVar2[1] +
               *(float *)(iVar1 + 0xa8) * pfVar2[2] + *(float *)(iVar1 + 0x88) * *pfVar2;
  return;
}


