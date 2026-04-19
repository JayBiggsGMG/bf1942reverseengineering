// Function: FUN_0068efc0
// Address: 0068efc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0068efc0(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float local_8c;
  float local_88;
  float local_84;
  float afStack_80 [4];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float afStack_40 [16];
  
  iVar9 = 0;
  if (*(int **)(param_3 + 4) != (int *)0x0) {
    iVar9 = **(int **)(param_3 + 4);
  }
  piVar1 = *(int **)(iVar9 + 8);
  local_b4 = 0.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  pfVar7 = (float *)(**(code **)(*param_4 + 0x60))();
  iVar9 = *piVar1;
  pfVar11 = afStack_80;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar11 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar11 = pfVar11 + 1;
  }
  pfVar7 = (float *)(**(code **)(iVar9 + 0x34))();
  fStack_9c = *pfVar7;
  fStack_98 = pfVar7[1];
  fStack_94 = pfVar7[2];
  pfVar7 = afStack_80;
  pfVar11 = afStack_40;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar11 = pfVar11 + 1;
  }
  FUN_0040d240(afStack_40);
  local_b4 = (fStack_60 + fStack_70 + afStack_80[0]) * _DAT_008c41ac + fStack_50;
  local_b0 = (fStack_5c + fStack_6c + afStack_80[1]) * _DAT_008c41ac + fStack_4c;
  local_ac = (fStack_58 + fStack_68 + afStack_80[2]) * _DAT_008c41ac + fStack_48;
  pfVar7 = (float *)FUN_0068b380(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
  fStack_a8 = afStack_80[0] * *pfVar7 + fStack_70 * pfVar7[1] + fStack_60 * pfVar7[2] + fStack_50;
  fStack_a4 = afStack_80[1] * *pfVar7 + fStack_6c * pfVar7[1] + fStack_5c * pfVar7[2] + fStack_4c;
  fStack_a0 = afStack_80[2] * *pfVar7 + fStack_68 * pfVar7[1] + fStack_58 * pfVar7[2] + fStack_48;
  FUN_0040e2d0();
  if (*(char *)(param_1 + 0x72) == '\0') {
    pfVar7 = (float *)(**(code **)(*piVar1 + 0x34))();
    puVar2 = *(undefined4 **)(param_3 + 4);
    fStack_90 = -((fStack_5c * local_b0 + fStack_58 * local_ac + fStack_60 * local_b4 +
                  -(fStack_60 * *pfVar7 + fStack_5c * pfVar7[1] + fStack_58 * pfVar7[2])) /
                 (fStack_60 * (fStack_a8 - local_b4) +
                 (fStack_a4 - local_b0) * fStack_5c + (fStack_a0 - local_ac) * fStack_58));
    if (puVar2 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10 = (undefined4 *)*puVar2;
    }
    if (puVar10 != puVar2) {
      fVar3 = fStack_a8 * fStack_90;
      fVar4 = fStack_a4 * fStack_90;
      fVar5 = fStack_a0 * fStack_90;
      fStack_90 = _DAT_008c53c8 - fStack_90;
      do {
        pfVar7 = (float *)(**(code **)(*(int *)puVar10[2] + 0x34))();
        fStack_a0 = local_ac * fStack_90;
        fStack_c0 = fStack_90 * local_b4 + fVar3 + (*pfVar7 - fStack_9c);
        fStack_bc = local_b0 * fStack_90 + fVar4 + (pfVar7[1] - fStack_98);
        fStack_b8 = fStack_a0 + fVar5 + (pfVar7[2] - fStack_94);
        (**(code **)(*(int *)puVar10[2] + 0x38))(&fStack_c0);
        puVar10 = (undefined4 *)*puVar10;
      } while (puVar10 != *(undefined4 **)(param_3 + 4));
      return;
    }
  }
  else {
    cVar6 = FUN_0066c4f0(&local_8c);
    if (cVar6 != '\0') {
      puVar2 = *(undefined4 **)(param_3 + 4);
      fVar5 = local_8c - fStack_9c;
      fVar3 = local_88 - fStack_98;
      fVar4 = local_84 - fStack_94;
      if (puVar2 == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        puVar10 = (undefined4 *)*puVar2;
      }
      if (puVar10 != puVar2) {
        do {
          pfVar7 = (float *)(**(code **)(*(int *)puVar10[2] + 0x34))();
          fStack_c0 = fVar5 + *pfVar7;
          fStack_bc = pfVar7[1] + fVar3;
          fStack_9c = -0.0;
          fStack_98 = -2000.0;
          fStack_94 = -0.0;
          fStack_b8 = pfVar7[2] + fVar4;
          fStack_a4 = fStack_bc + _DAT_008c4fb4;
          fStack_a8 = fStack_c0;
          fStack_a0 = fStack_b8;
          cVar6 = FUN_0066c4f0(&local_8c);
          if (cVar6 != '\0') {
            fStack_c0 = local_8c;
            fStack_bc = local_88;
            fStack_b8 = local_84;
          }
          (**(code **)(*(int *)puVar10[2] + 0x38))(&fStack_c0);
          puVar10 = (undefined4 *)*puVar10;
        } while (puVar10 != *(undefined4 **)(param_3 + 4));
        return;
      }
    }
  }
  return;
}


