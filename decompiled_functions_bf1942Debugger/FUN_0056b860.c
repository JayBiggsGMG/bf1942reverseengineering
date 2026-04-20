/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b860
 * Entry: 0056b860
 * Naming: address-based
 */


float10 FUN_0056b860(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  float10 fVar7;
  float10 fVar8;
  
  piVar4 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
  iVar5 = (**(code **)(*piVar4 + 0x3c))();
  fVar1 = *(float *)(iVar5 + 0x30);
  fVar2 = *(float *)(iVar5 + 0x34);
  fVar3 = *(float *)(iVar5 + 0x38);
  iVar6 = (**(code **)(*in_ECX + 0x3c))();
  iVar5 = in_ECX[0x13];
  fVar1 = *(float *)(iVar6 + 0x30) - fVar1;
  fVar2 = *(float *)(iVar6 + 0x34) - fVar2;
  fVar3 = *(float *)(iVar6 + 0x38) - fVar3;
  fVar7 = (float10)thunk_FUN_004273e3(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  fVar8 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
  in_ECX[0x99] = (int)(float)(fVar8 * (float10)(float)fVar7);
  fVar7 = (fVar8 * (float10)(float)fVar7) / (float10)*(float *)(iVar5 + 0x24c);
  if ((float10)1.0 < fVar7) {
    return (float10)1;
  }
  if (fVar7 < (float10)0.0) {
    fVar7 = (float10)0;
  }
  return fVar7;
}


