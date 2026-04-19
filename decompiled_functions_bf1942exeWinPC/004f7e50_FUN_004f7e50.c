// Function: FUN_004f7e50
// Address: 004f7e50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_004f7e50(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  piVar4 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
  iVar5 = (**(code **)(*piVar4 + 0x3c))();
  fVar1 = *(float *)(iVar5 + 0x30);
  fVar2 = *(float *)(iVar5 + 0x34);
  fVar3 = *(float *)(iVar5 + 0x38);
  iVar6 = (**(code **)(*param_1 + 0x3c))();
  fVar1 = *(float *)(iVar6 + 0x30) - fVar1;
  iVar5 = param_1[0x13];
  fVar2 = *(float *)(iVar6 + 0x34) - fVar2;
  fVar3 = *(float *)(iVar6 + 0x38) - fVar3;
  fVar7 = (float10)(**(code **)(*DAT_009ab868 + 0x18))();
  fVar7 = SQRT((float10)fVar1 * (float10)fVar1 +
               (float10)fVar2 * (float10)fVar2 + (float10)fVar3 * (float10)fVar3) * fVar7;
  param_1[0x99] = (int)(float)fVar7;
  fVar7 = fVar7 / (float10)*(float *)(iVar5 + 0x24c);
  if ((float10)_DAT_008c53c8 < fVar7) {
    return (float10)_DAT_008c53c8;
  }
  if (fVar7 < (float10)_DAT_008c41ac) {
    fVar7 = (float10)_DAT_008c41ac;
  }
  return fVar7;
}


