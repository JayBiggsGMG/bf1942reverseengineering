// Function: FUN_00745120
// Address: 00745120


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00745120(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  uint uVar10;
  int *piVar11;
  float unaff_EBP;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float local_18;
  float local_14;
  float local_10;
  int *local_c;
  
  if (param_3 == -0x24) {
    local_c = (int *)0x0;
    piVar9 = (int *)0x0;
  }
  else {
    local_c = *(int **)(param_3 + 0x2c);
    piVar9 = *(int **)(param_3 + 0x34);
  }
  uVar10 = *(uint *)(param_1 + 0xa4) & 0xffff;
  if ((uVar10 == 0) ||
     (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + uVar10 * 8),
     *(short *)((int)puVar1 + 6) != (short)(*(uint *)(param_1 + 0xa4) >> 0x10))) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)*puVar1;
  }
  if ((piVar11 == (int *)0xffffffdc) || (piVar3 = (int *)piVar11[0xb], piVar3 == (int *)0x0)) {
    local_10 = 0.15;
    local_14 = 0.01;
    local_18 = 0.0;
  }
  else {
    (**(code **)(**(int **)(piVar3[1] + 0x20) + 0x94))(2);
    fVar12 = (float10)FUN_007a2f90();
    local_14 = (float)fVar12;
    (**(code **)(**(int **)(piVar3[1] + 0x20) + 0x94))(2);
    FUN_007a2fa0();
    (**(code **)(**(int **)(piVar3[1] + 0x20) + 0x94))(2);
    fVar12 = (float10)(**(code **)(*piVar3 + 0x18))();
    if (fVar12 / (float10)local_18 <= (float10)_DAT_008c53c8) {
      local_18 = 1.0;
    }
    else {
      local_18 = (float)(fVar12 / (float10)local_18);
    }
  }
  piVar3 = *(int **)(param_3 + 0x20);
  pfVar7 = (float *)(**(code **)(*piVar11 + 0x18))();
  pfVar8 = (float *)(**(code **)(*piVar3 + 0x18))();
  fVar4 = SQRT((*pfVar7 - *pfVar8) * (*pfVar7 - *pfVar8) +
               (pfVar7[1] - pfVar8[1]) * (pfVar7[1] - pfVar8[1]) +
               (pfVar7[2] - pfVar8[2]) * (pfVar7[2] - pfVar8[2]));
  if (piVar9 != (int *)0x0) {
    piVar9 = (int *)(**(code **)(*piVar9 + 0x24))();
    pfVar8 = (float *)0x0;
    if (piVar9 != (int *)0x0) {
      fVar12 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
      fVar13 = (float10)(**(code **)(*piVar9 + 0x68))();
      fVar13 = (float10)(float)fVar12 - fVar13;
      fVar12 = (float10)_DAT_008eaf04;
      pfVar8 = (float *)CONCAT22(extraout_var,
                                 (ushort)(fVar13 < fVar12) << 8 |
                                 (ushort)(NAN(fVar13) || NAN(fVar12)) << 10 |
                                 (ushort)(fVar13 == fVar12) << 0xe);
      if (fVar13 < fVar12) {
        fVar2 = *(float *)(piVar9[3] + 0x24);
        pfVar8 = (float *)CONCAT22(extraout_var,
                                   (ushort)(fVar4 < fVar2) << 8 |
                                   (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar4 == fVar2) << 0xe);
        if (fVar4 < fVar2 != (fVar4 == fVar2)) {
          fVar5 = _DAT_008c53c8 - fVar4 / fVar2;
          fVar6 = (float)_DAT_008d1a60;
          fVar13 = (float10)FUN_004f5780();
          fVar12 = (float10)((fVar6 - local_18) * ((fVar4 / fVar2) * local_10 + fVar5 * local_14));
          pfVar8 = (float *)CONCAT22(extraout_var_00,
                                     (ushort)(fVar13 < fVar12) << 8 |
                                     (ushort)(NAN(fVar13) || NAN(fVar12)) << 10 |
                                     (ushort)(fVar13 == fVar12) << 0xe);
          if (fVar13 >= fVar12 && (fVar13 == fVar12) == 0) {
            return CONCAT31((int3)((uint)pfVar8 >> 8),1);
          }
        }
      }
    }
  }
  if ((local_c != (int *)0x0) &&
     ((((*(uint *)(param_3 + 4) & 0x400000) == 0 ||
       (pfVar8 = (float *)(**(code **)(**(int **)(param_3 + 0x20) + 0x9c))(), (int)pfVar8 < 2)) ||
      (3 < (int)pfVar8)))) {
    fVar13 = (float10)(**(code **)(*local_c + 0x20))();
    fVar12 = (float10)fVar4;
    pfVar8 = (float *)CONCAT22(extraout_var_01,
                               (ushort)(fVar13 < fVar12) << 8 |
                               (ushort)(NAN(fVar13) || NAN(fVar12)) << 10 |
                               (ushort)(fVar13 == fVar12) << 0xe);
    if (fVar13 >= fVar12) {
      (**(code **)(**(int **)(local_c[1] + 0x20) + 0x94))(2);
      fVar13 = (float10)FUN_007a2f80();
      fVar14 = (float10)_DAT_008c53c8;
      fVar12 = (float10)_DAT_008d1a60;
      uVar10 = FUN_004f56f0();
      if ((float)((fVar12 - (float10)fVar4) *
                 (((float10)unaff_EBP / fVar13) * (float10)local_14 +
                 (fVar14 - (float10)unaff_EBP / fVar13) * (float10)local_18)) <
          (float)(((int)(uVar10 | 0x80) >> 7) + 1) * _DAT_008ea534) {
        return 1;
      }
      return 0;
    }
  }
  return (uint)pfVar8 & 0xffffff00;
}


