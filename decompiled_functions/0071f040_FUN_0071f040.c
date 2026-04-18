// Function: FUN_0071f040
// Address: 0071f040


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0071f040(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  
  iVar4 = (**(code **)(*DAT_00a89778 + 4))();
  fVar9 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  fVar2 = (float)(fVar9 - (float10)*(double *)(param_1 + 2));
  if ((float10)_DAT_008c4220 <= fVar9 - (float10)*(double *)(param_1 + 2)) {
    iVar8 = 0;
    iVar6 = 0;
    do {
      if (*(char *)(iVar6 + *param_1) != '\0') {
        iVar5 = 0;
        if (3 < iVar4) {
          iVar7 = 3;
          do {
            pfVar1 = (float *)(*(int *)(param_1[1] + iVar5 * 4) + iVar8);
            fVar3 = *pfVar1 - fVar2 * *(float *)(iVar6 + 4 + *param_1);
            if (fVar3 <= _DAT_008c41ac) {
              fVar3 = _DAT_008c41ac;
            }
            *pfVar1 = fVar3;
            pfVar1 = (float *)(*(int *)(param_1[1] + 4 + iVar5 * 4) + iVar8);
            fVar3 = *pfVar1 - fVar2 * *(float *)(iVar6 + 4 + *param_1);
            if (fVar3 <= _DAT_008c41ac) {
              fVar3 = _DAT_008c41ac;
            }
            *pfVar1 = fVar3;
            pfVar1 = (float *)(*(int *)(param_1[1] + 8 + iVar5 * 4) + iVar8);
            fVar3 = *pfVar1 - fVar2 * *(float *)(iVar6 + 4 + *param_1);
            if (fVar3 <= _DAT_008c41ac) {
              fVar3 = _DAT_008c41ac;
            }
            *pfVar1 = fVar3;
            pfVar1 = (float *)(*(int *)(param_1[1] + 0xc + iVar5 * 4) + iVar8);
            fVar3 = *pfVar1 - fVar2 * *(float *)(iVar6 + 4 + *param_1);
            if (fVar3 <= _DAT_008c41ac) {
              fVar3 = _DAT_008c41ac;
            }
            *pfVar1 = fVar3;
            iVar7 = iVar7 + 4;
            iVar5 = iVar5 + 4;
          } while (iVar7 < iVar4);
        }
        for (; iVar5 < iVar4; iVar5 = iVar5 + 1) {
          pfVar1 = (float *)(*(int *)(param_1[1] + iVar5 * 4) + iVar8);
          fVar3 = *pfVar1 - fVar2 * *(float *)(iVar6 + 4 + *param_1);
          if (fVar3 <= _DAT_008c41ac) {
            fVar3 = _DAT_008c41ac;
          }
          *pfVar1 = fVar3;
        }
      }
      iVar6 = iVar6 + 0xc;
      iVar8 = iVar8 + 4;
    } while (iVar6 < 0x2d0);
    fVar9 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
    *(double *)(param_1 + 2) = (double)fVar9;
  }
  return;
}


