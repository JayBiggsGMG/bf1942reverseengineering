// Function: FUN_007a3ec0
// Address: 007a3ec0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007a3ec0(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x94))(3);
  iVar5 = (**(code **)(*DAT_00a89778 + 0x2c))();
  fVar1 = *(float *)(param_1 + 0x10);
  iVar2 = *(int *)(iVar4 + 0xc);
  fVar3 = _DAT_008c41ac;
  if ((_DAT_008c41ac <= fVar1) && (fVar3 = fVar1, _DAT_008c53c8 < fVar1)) {
    fVar3 = _DAT_008c53c8;
  }
  iVar7 = 0;
  *(float *)(param_1 + 0x10) = fVar3;
  if (3 < iVar5) {
    iVar8 = 3;
    piVar6 = (int *)(iVar2 + 8);
    iVar9 = 8;
    do {
      iVar8 = iVar8 + 4;
      iVar7 = iVar7 + 4;
      *(float *)((int)piVar6 + *(int *)(param_1 + 8) + -iVar2 + -8) =
           (float)piVar6[-2] * *(float *)(param_1 + 0x10);
      *(float *)((int)piVar6 + *(int *)(param_1 + 8) + -iVar2 + -4) =
           (float)piVar6[-1] * *(float *)(param_1 + 0x10);
      *(float *)(iVar9 + *(int *)(param_1 + 8)) = (float)*piVar6 * *(float *)(param_1 + 0x10);
      *(float *)((*(int *)(param_1 + 8) - iVar2) + -0xc + (int)(piVar6 + 4)) =
           (float)piVar6[1] * *(float *)(param_1 + 0x10);
      piVar6 = piVar6 + 4;
      iVar9 = iVar9 + 0x10;
    } while (iVar8 < iVar5);
  }
  while (iVar7 < iVar5) {
    iVar9 = iVar7 * 4;
    iVar7 = iVar7 + 1;
    *(float *)(*(int *)(param_1 + 8) + -4 + iVar7 * 4) =
         (float)*(int *)(iVar2 + iVar9) * *(float *)(param_1 + 0x10);
  }
  iVar5 = (**(code **)(*DAT_00a89778 + 0x30))();
  iVar2 = *(int *)(iVar4 + 0x10);
  iVar4 = 0;
  if (3 < iVar5) {
    iVar9 = 3;
    piVar6 = (int *)(iVar2 + 8);
    iVar7 = 8;
    do {
      iVar9 = iVar9 + 4;
      iVar4 = iVar4 + 4;
      *(float *)((int)piVar6 + *(int *)(param_1 + 0xc) + -iVar2 + -8) =
           (float)piVar6[-2] * *(float *)(param_1 + 0x10);
      *(float *)((int)piVar6 + *(int *)(param_1 + 0xc) + -iVar2 + -4) =
           (float)piVar6[-1] * *(float *)(param_1 + 0x10);
      *(float *)(iVar7 + *(int *)(param_1 + 0xc)) = (float)*piVar6 * *(float *)(param_1 + 0x10);
      *(float *)((int)piVar6 + (4 - iVar2) + *(int *)(param_1 + 0xc)) =
           (float)piVar6[1] * *(float *)(param_1 + 0x10);
      piVar6 = piVar6 + 4;
      iVar7 = iVar7 + 0x10;
    } while (iVar9 < iVar5);
  }
  while (iVar4 < iVar5) {
    iVar7 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    *(float *)(*(int *)(param_1 + 0xc) + -4 + iVar4 * 4) =
         (float)*(int *)(iVar2 + iVar7) * *(float *)(param_1 + 0x10);
  }
  return;
}


