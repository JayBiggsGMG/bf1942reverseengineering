// Function: FUN_007af240
// Address: 007af240


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007af240(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  if ((param_2 < *(float *)(param_1 + 0xc)) || (*(float *)(param_1 + 0x10) < param_2)) {
    return (float10)param_3;
  }
  iVar3 = *(int *)(param_1 + 8);
  fVar4 = (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc)) / (float)iVar3;
  fVar2 = *(float *)(param_1 + 0xc);
  fVar5 = _DAT_008c53c8 / fVar4;
  iVar6 = FUN_00804af0();
  if (param_3._0_1_ == '\0') {
    return (float10)*(float *)(*(int *)(param_1 + 4) + iVar6 * 4);
  }
  if (iVar6 < iVar3) {
    pfVar1 = (float *)(*(int *)(param_1 + 4) + iVar6 * 4);
    return ((float10)pfVar1[1] - (float10)*pfVar1) *
           ((float10)(param_2 - fVar2) - (float10)iVar6 * (float10)fVar4) * (float10)fVar5 +
           (float10)*pfVar1;
  }
  return (float10)param_3;
}


