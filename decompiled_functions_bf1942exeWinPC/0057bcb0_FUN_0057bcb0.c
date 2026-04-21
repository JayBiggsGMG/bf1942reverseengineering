// Function: FUN_0057bcb0
// Address: 0057bcb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0057bcb0(int *param_1)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  float unaff_retaddr;
  undefined4 uVar4;
  float fVar5;
  int *piVar6;
  
  piVar6 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x10))();
  uVar4 = 0x8c230;
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 8))(0x8c230);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + -0x260;
  }
  fVar5 = (float)param_1[0x28];
  uVar2 = (**(code **)(*(int *)(iVar1 + 0x260) + 0x10))(uVar4,fVar5,piVar6);
  if ((uVar2 & 4) == 0) {
LAB_0057bd87:
    fVar3 = (float10)fVar5;
  }
  else {
    if (_DAT_008c41ac <= unaff_retaddr) {
      if (unaff_retaddr <= _DAT_008c41ac) goto LAB_0057bd87;
      fVar3 = ((float10)_DAT_008c53c8 - (float10)(float)param_1[0x2c] * (float10)_DAT_008d1a88) *
              (float10)(float)param_1[0x28];
      if (fVar3 < (float10)_DAT_008c41e8) goto LAB_0057bd7a;
    }
    else {
      fVar3 = ((float10)(float)param_1[0x2c] * (float10)_DAT_008d1a88 + (float10)_DAT_008c53c8) *
              (float10)(float)param_1[0x28];
      if (fVar3 < (float10)_DAT_008c41e8) {
LAB_0057bd7a:
        return (float10)_DAT_008c41e8;
      }
    }
    if ((float10)_DAT_008c53c8 < fVar3) {
      return (float10)_DAT_008c53c8;
    }
  }
  return fVar3;
}


