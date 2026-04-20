/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1151
 * Entry: 008e1151
 * Naming: address-based
 */


void FUN_008e1151(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  int *in_ECX;
  float10 fVar5;
  
  pfVar4 = (float *)(**(code **)(*(int *)in_ECX[1] + 0x18))();
  *param_2 = *pfVar4;
  param_2[1] = pfVar4[1];
  param_2[2] = pfVar4[2];
  piVar3 = DAT_00d35240;
  pfVar4 = (float *)(**(code **)(*in_ECX + 0x10))();
  fVar5 = (float10)(**(code **)(*piVar3 + 4))();
  fVar5 = (float10)param_1 - fVar5;
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  *param_2 = (float)(fVar5 * (float10)*pfVar4 + (float10)*param_2);
  param_2[1] = (float)(fVar5 * (float10)fVar1) + param_2[1];
  param_2[2] = (float)(fVar5 * (float10)fVar2) + param_2[2];
  return;
}


