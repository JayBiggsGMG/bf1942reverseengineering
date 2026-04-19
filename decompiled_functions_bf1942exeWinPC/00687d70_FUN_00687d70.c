// Function: FUN_00687d70
// Address: 00687d70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00687d70(int *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  
  fVar8 = (float10)FUN_00687ae0(param_2);
  fVar1 = (float)fVar8;
  iVar3 = param_1[3];
  iVar4 = (**(code **)(*param_1 + 0x1c))();
  iVar6 = -1;
  iVar4 = iVar4 * iVar3;
  do {
    iVar7 = iVar4;
    iVar5 = (iVar6 + iVar7) / 2;
    fVar2 = _DAT_008c41ac;
    if (iVar5 != 0) {
      fVar2 = *(float *)(param_1[5] + -4 + iVar5 * 4);
    }
    fVar8 = (float10)fVar2;
    fVar2 = *(float *)(param_1[5] + iVar5 * 4);
    iVar4 = iVar5;
  } while (((float10)fVar1 < fVar8) || (iVar6 = iVar5, iVar4 = iVar7, fVar2 < fVar1));
  fVar9 = ((float10)fVar1 - fVar8) / ((float10)fVar2 - fVar8);
  fVar8 = (float10)iVar3;
  if (iVar3 < 0) {
    fVar8 = fVar8 + (float10)_DAT_008c40a0;
  }
  return ((float10)(iVar5 + 1) / fVar8) * fVar9 +
         ((float10)_DAT_008c53c8 - fVar9) * ((float10)iVar5 / fVar8);
}


