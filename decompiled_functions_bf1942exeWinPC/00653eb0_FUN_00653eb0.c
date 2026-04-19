// Function: FUN_00653eb0
// Address: 00653eb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00653eb0(float param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  char cVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  float10 fVar13;
  int local_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float *pfStack_1c;
  float fStack_18;
  float *pfStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = param_4;
  if (DAT_00959c5c != '\0') {
    *param_4 = 0;
    local_2c = param_1;
    if (*(char *)((int)param_1 + 0x7c) == '\0') {
      local_30 = 0;
      do {
        cVar7 = (**(code **)(**(int **)((int)param_1 + 0x48) + 0xc))(&local_30,0,0x2420);
      } while (cVar7 == '\0');
      param_4 = (int *)0x0;
      pfStack_14 = (float *)FUN_0040caf0(2);
      pfVar8 = (float *)FUN_0040caf0(1);
      pfVar9 = (float *)FUN_0040caf0(0);
      do {
        fVar5 = (float)(int)param_4;
        if ((int)param_4 < 0) {
          fVar5 = fVar5 + _DAT_008c40a0;
        }
        fVar4 = _DAT_008eb640 * fVar5;
        uVar12 = 0;
        do {
          uStack_10 = uVar12;
          fVar2 = (float)(int)uStack_10;
          if ((int)uStack_10 < 0) {
            fVar2 = fVar2 + _DAT_008c40a0;
          }
          *pfVar9 = _DAT_008eb640 * fVar2;
          *pfVar8 = 0.0;
          *pfStack_14 = fVar4;
          pfVar10 = (float *)(*piVar6 * 0x20 + local_30);
          fVar3 = *pfVar9;
          pfVar10[1] = *pfVar8;
          *pfVar10 = fVar3;
          pfVar10[2] = fVar4;
          iVar11 = *piVar6;
          *(float *)(iVar11 * 0x20 + 0x18 + local_30) = fVar2;
          *(float *)(iVar11 * 0x20 + local_30 + 0x1c) = fVar5;
          puVar1 = (undefined4 *)(*piVar6 * 0x20 + 0xc + local_30);
          *puVar1 = 0;
          puVar1[1] = 0x3f800000;
          puVar1[2] = 0;
          *piVar6 = *piVar6 + 1;
          uVar12 = uStack_10 + 1;
        } while (uStack_10 + 1 < 0x11);
        param_4 = (int *)((int)param_4 + 1);
      } while (param_4 < 0x11);
    }
    else {
      fVar13 = (float10)(**(code **)(**(int **)(*(int *)((int)param_1 + 0x3c) + 8) + 0x54))();
      fStack_28 = (float)fVar13;
      fVar13 = (float10)(**(code **)(**(int **)(*(int *)((int)param_1 + 0x3c) + 8) + 100))();
      fStack_24 = (float)fVar13;
      local_30 = 0;
      do {
        cVar7 = (**(code **)(**(int **)((int)param_1 + 0x48) + 0xc))(&local_30,0,0x2d28);
      } while (cVar7 == '\0');
      param_4 = (int *)0x0;
      pfStack_1c = (float *)FUN_0040caf0(2);
      pfVar8 = (float *)FUN_0040caf0(1);
      pfVar9 = (float *)FUN_0040caf0(0);
      do {
        fVar5 = (float)(int)param_4;
        if ((int)param_4 < 0) {
          fVar5 = fVar5 + _DAT_008c40a0;
        }
        fStack_20 = _DAT_008eb640 * fVar5;
        pfStack_14 = (float *)(fStack_28 * fVar5);
        uVar12 = 0;
        do {
          uStack_10 = uVar12;
          fVar4 = (float)(int)uStack_10;
          if ((int)uStack_10 < 0) {
            fVar4 = fVar4 + _DAT_008c40a0;
          }
          *pfVar9 = _DAT_008eb640 * fVar4;
          *pfVar8 = 0.0;
          *pfStack_1c = fStack_20;
          pfVar10 = (float *)(local_30 + *piVar6 * 0x28);
          fVar2 = *pfVar9;
          pfVar10[1] = *pfVar8;
          *pfVar10 = fVar2;
          pfVar10[2] = fStack_20;
          iVar11 = *piVar6;
          *(float *)(local_30 + 0x18 + iVar11 * 0x28) = fStack_28 * fVar4;
          *(float **)(local_30 + iVar11 * 0x28 + 0x1c) = pfStack_14;
          iVar11 = *piVar6;
          *(float *)(local_30 + 0x20 + iVar11 * 0x28) = fVar4 * fStack_24;
          *(float *)(local_30 + iVar11 * 0x28 + 0x24) = fVar5 * fStack_24;
          puVar1 = (undefined4 *)(local_30 + 0xc + *piVar6 * 0x28);
          *puVar1 = 0;
          puVar1[1] = 0x3f800000;
          puVar1[2] = 0;
          *piVar6 = *piVar6 + 1;
          uVar12 = uStack_10 + 1;
        } while (uStack_10 + 1 < 0x11);
        param_4 = (int *)((int)param_4 + 1);
        fStack_18 = fStack_20;
      } while (param_4 < 0x11);
    }
    fVar5 = local_2c;
    uStack_4 = 0;
    uStack_8 = 0;
    uStack_c = 0;
    (**(code **)(**(int **)((int)local_2c + 0x48) + 0x10))(1);
    if (*(char *)((int)fVar5 + 0x7c) == '\0') {
      *piVar6 = 0;
      do {
        cVar7 = (**(code **)(**(int **)((int)fVar5 + 0x4c) + 0xc))(&stack0xffffffcc,0,0xa20);
      } while (cVar7 == '\0');
      param_3 = 0;
      pfStack_14 = (float *)FUN_0040caf0(2);
      pfVar8 = (float *)FUN_0040caf0(1);
      pfVar9 = (float *)FUN_0040caf0(0);
      do {
        fVar5 = (float)(int)param_3;
        if ((int)param_3 < 0) {
          fVar5 = fVar5 + _DAT_008c40a0;
        }
        fStack_18 = fVar5 + fVar5;
        fVar5 = fVar5 * _DAT_00918cd0;
        pfVar10 = (float *)0x0;
        do {
          pfStack_1c = pfVar10;
          fVar4 = (float)(int)pfStack_1c;
          if ((int)pfStack_1c < 0) {
            fVar4 = fVar4 + _DAT_008c40a0;
          }
          *pfVar9 = _DAT_00918cd0 * fVar4;
          *pfVar8 = 0.0;
          *pfStack_14 = fVar5;
          pfVar10 = (float *)(*piVar6 * 0x20);
          fVar2 = *pfVar9;
          pfVar10[1] = *pfVar8;
          *pfVar10 = fVar2;
          pfVar10[2] = fVar5;
          iVar11 = *piVar6;
          *(float *)(iVar11 * 0x20 + 0x1c) = fStack_18;
          *(float *)(iVar11 * 0x20 + 0x18) = fVar4 + fVar4;
          iVar11 = *piVar6 * 0x20;
          *(undefined4 *)(iVar11 + 0xc) = 0;
          *(undefined4 *)(iVar11 + 0x10) = 0x3f800000;
          *(undefined4 *)(iVar11 + 0x14) = 0;
          *piVar6 = *piVar6 + 1;
          pfVar10 = (float *)((int)pfStack_1c + 1);
        } while ((float *)((int)pfStack_1c + 1) < (float *)0x9);
        param_3 = param_3 + 1;
      } while (param_3 < 9);
    }
    else {
      fVar13 = (float10)(**(code **)(**(int **)(*(int *)((int)fVar5 + 0x3c) + 8) + 0x54))();
      fStack_28 = (float)fVar13;
      fVar13 = (float10)(**(code **)(**(int **)(*(int *)((int)fVar5 + 0x3c) + 8) + 100))();
      fStack_24 = (float)fVar13;
      *piVar6 = 0;
      do {
        cVar7 = (**(code **)(**(int **)((int)fVar5 + 0x4c) + 0xc))(&stack0xffffffcc,0,0xca8);
      } while (cVar7 == '\0');
      param_3 = 0;
      pfStack_1c = (float *)FUN_0040caf0(2);
      pfVar8 = (float *)FUN_0040caf0(1);
      pfVar9 = (float *)FUN_0040caf0(0);
      do {
        fVar5 = (float)(int)param_3;
        if ((int)param_3 < 0) {
          fVar5 = fVar5 + _DAT_008c40a0;
        }
        uVar12 = 0;
        fStack_20 = fVar5 * _DAT_00918cd0;
        pfStack_14 = (float *)(fStack_28 * (fVar5 + fVar5));
        do {
          fVar4 = (float)(int)uVar12;
          if ((int)uVar12 < 0) {
            fVar4 = fVar4 + _DAT_008c40a0;
          }
          local_2c = fVar4 + fVar4;
          *pfVar9 = fVar4 * _DAT_00918cd0;
          *pfVar8 = 0.0;
          *pfStack_1c = fStack_20;
          pfVar10 = (float *)(*piVar6 * 0x28);
          fVar4 = *pfVar9;
          pfVar10[1] = *pfVar8;
          *pfVar10 = fVar4;
          pfVar10[2] = fStack_20;
          iVar11 = *piVar6;
          *(float *)(iVar11 * 0x28 + 0x18) = local_2c * fStack_28;
          *(float **)(iVar11 * 0x28 + 0x1c) = pfStack_14;
          iVar11 = *piVar6;
          *(float *)(iVar11 * 0x28 + 0x20) = local_2c * fStack_24;
          *(float *)(iVar11 * 0x28 + 0x24) = (fVar5 + fVar5) * fStack_24;
          iVar11 = *piVar6 * 0x28;
          *(undefined4 *)(iVar11 + 0xc) = 0;
          *(undefined4 *)(iVar11 + 0x10) = 0x3f800000;
          *(undefined4 *)(iVar11 + 0x14) = 0;
          uVar12 = uVar12 + 1;
          *piVar6 = *piVar6 + 1;
        } while (uVar12 < 9);
        param_3 = param_3 + 1;
        fStack_18 = fStack_20;
      } while (param_3 < 9);
    }
    uStack_8 = 0;
    uStack_c = 0;
    uStack_10 = 0;
    (**(code **)(**(int **)(local_30 + 0x4c) + 0x10))(1);
    DAT_00959c5c = '\0';
  }
  return;
}


