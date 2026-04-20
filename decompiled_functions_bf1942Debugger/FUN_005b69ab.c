/*
 * Program: BF1942_r.exe
 * Function: FUN_005b69ab
 * Entry: 005b69ab
 * Naming: address-based
 */


void FUN_005b69ab(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int *in_ECX;
  float *in_EDX;
  
  iVar4 = (**(code **)(*in_ECX + 0x1c))();
  fVar1 = *(float *)(iVar4 + 0xc);
  fVar2 = *(float *)(iVar4 + 0x10);
  fVar3 = *(float *)(iVar4 + 0x14);
  pfVar5 = (float *)(**(code **)(*in_ECX + 0x1c))();
  fVar1 = fVar1 - *pfVar5;
  fVar2 = fVar2 - pfVar5[1];
  fVar3 = fVar3 - pfVar5[2];
  fVar3 = fVar3 * fVar3;
  fVar2 = fVar2 * fVar2;
  *param_2 = (fVar2 + fVar3) * 0.33333334;
  fVar1 = fVar1 * fVar1;
  *param_1 = (fVar3 + fVar1) * 0.33333334;
  *in_EDX = (fVar1 + fVar2) * 0.33333334;
  return;
}


