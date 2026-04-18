// Function: FUN_0074a860
// Address: 0074a860


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0074a860(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  bool bVar4;
  undefined1 uVar5;
  char cVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  float unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  int *piVar12;
  int *piVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float **ppfStack_c0;
  float *pfStack_b8;
  float fVar17;
  float fVar18;
  int **ppiVar19;
  float fVar20;
  float *local_ac;
  float *local_a8;
  int *piStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  int *piStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  int *piStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 auStack_50 [4];
  int iStack_4c;
  float fStack_48;
  float fStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [12];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  FUN_0063a3d0(0,local_5c);
  uVar11 = *(uint *)(param_1 + 0xa4) & 0xffff;
  if ((uVar11 == 0) ||
     (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + uVar11 * 8),
     *(short *)((int)puVar1 + 6) != (short)(*(uint *)(param_1 + 0xa4) >> 0x10))) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = (int *)*puVar1;
  }
  local_a8 = (float *)0x74a8c7;
  local_a8 = (float *)(**(code **)(*piVar13 + 0x18))();
  local_ac = (float *)0x74a8cf;
  FUN_005506d0();
  if ((((uint)piVar13[1] >> 0x16 & 1) != 0) && (*(int *)(param_1 + 0x1e0) != 0)) {
    piVar2 = piVar13 + 9;
    if (piVar2 == (int *)0x0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)*piVar2;
    }
    local_a8 = &fStack_7c;
    local_ac = &local_5c;
    fStack_7c = 0.0;
    fStack_78 = 0.0;
    piStack_74 = (int *)0x0;
    uVar7 = (**(code **)(*piVar12 + 0x28))();
    (**(code **)(*piVar13 + 0x24))(uVar7);
    FUN_00440670(uVar7);
    fStack_44 = fStack_78;
    fStack_48 = fStack_80;
    local_ac = (float *)0x74a948;
    pfVar8 = (float *)(**(code **)(*piVar13 + 0x18))();
    fVar17 = fStack_80 + *pfVar8;
    piStack_94 = (int *)(fStack_7c + pfVar8[1]);
    fStack_90 = fStack_78 + pfVar8[2];
    local_ac = (float *)0x74a96f;
    pfVar8 = (float *)(**(code **)(*piVar13 + 0x18))();
    fStack_80 = *pfVar8;
    fStack_7c = pfVar8[1];
    fStack_78 = pfVar8[2];
    uStack_64 = fStack_90;
    local_ac = (float *)0x74a9ad;
    fStack_68 = fVar17;
    fStack_2c = fStack_80;
    fStack_28 = fStack_78;
    fVar14 = (float10)(**(code **)(*piVar12 + 0x2c))();
    piVar12 = DAT_00a89cd8;
    piStack_74 = (int *)(float)fVar14;
    if (piVar2 == (int *)0x0) {
      iStack_40 = 0;
    }
    else {
      iStack_40 = piVar13[0xb];
    }
    iVar10 = iStack_40;
    fStack_80 = fStack_2c;
    fStack_7c = fStack_28;
    local_ac = (float *)0x2;
    iVar9 = (**(code **)(**(int **)(*(int *)(iStack_40 + 4) + 0x20) + 0x94))();
    fVar17 = *(float *)(*(int *)(iVar9 + 0x14) + 4);
    ppiVar19 = &piStack_84;
    uVar5 = (**(code **)(*piVar12 + 0x84))();
    piVar13 = *(int **)(param_1 + 0x1dc);
    uStack_60 = (int *)CONCAT13(uVar5,(undefined3)uStack_60);
    fVar15 = std::numeric_limits<float>::max();
    piVar2 = *(int **)(param_1 + 0x1dc);
    piStack_94 = (int *)*piVar2;
    while (piStack_94 != piVar2) {
      iVar10 = piStack_94[4];
      uVar11 = piStack_94[3] & 0xffff;
      if (((((uVar11 != 0) &&
            (piVar12 = (int *)(*DAT_00a786f0 + -8 + uVar11 * 8),
            *(short *)((int)piVar12 + 6) == (short)((uint)piStack_94[3] >> 0x10))) &&
           (iVar9 = *piVar12, iVar9 != 0)) &&
          (((*(uint *)(iVar9 + 4) >> 0x16 & 1) == 0 &&
           (fVar20 = unaff_EDI - *(float *)(iVar10 + 8),
           fVar16 = unaff_ESI - *(float *)(iVar10 + 0xc),
           fVar3 = unaff_EBP - *(float *)(iVar10 + 0x10),
           fVar20 = fVar16 * fVar16 + fVar3 * fVar3 + fVar20 * fVar20,
           fVar16 = fStack_80 + *(float *)(iVar10 + 4), fVar20 < fVar16 * fVar16)))) &&
         (fVar20 < fVar15)) {
        piVar13 = piStack_94;
        fVar15 = fVar20;
      }
      FUN_00742f70();
      iVar10 = iStack_4c;
    }
    if (piVar13 == piVar2) {
      return 1;
    }
    iVar9 = piVar13[4];
    uVar11 = piVar13[3] & 0xffff;
    if ((uVar11 == 0) ||
       (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + uVar11 * 8),
       *(short *)((int)puVar1 + 6) != (short)((uint)piVar13[3] >> 0x10))) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)*puVar1;
    }
    (**(code **)(*piVar13 + 0x18))();
    fStack_8c = *(float *)(iVar9 + 8);
    fVar15 = *(float *)(iVar9 + 0xc);
    fVar20 = *(float *)(iVar9 + 0x10);
    pfStack_b8 = &fStack_28;
    fStack_88 = fVar20;
    (**(code **)(*piVar13 + 0x28))();
    fVar16 = SQRT(fStack_24 * fStack_24 + fStack_2c * fStack_2c);
    if (fVar16 < _DAT_008f7360) {
      return 0;
    }
    fVar16 = _DAT_008c53c8 / fVar16;
    local_a8 = (float *)(fStack_2c * fVar16);
    fVar16 = fStack_24 * fVar16;
    if (((uint)piVar13[1] >> 6 & 1) == 0) {
      bVar4 = false;
      pfVar8 = (float *)(**(code **)(*piVar13 + 0x24))();
      fVar3 = *pfVar8;
      fStack_7c = pfVar8[2];
      fVar18 = SQRT(fStack_7c * fStack_7c + fVar3 * fVar3);
      if (fVar18 < _DAT_008f7360) {
        return 0;
      }
      fVar18 = _DAT_008c53c8 / fVar18;
      fVar3 = fVar3 * fVar18;
      fVar18 = fStack_7c * fVar18;
      if (((float)piStack_74 - fStack_8c) * fVar18 + (fStack_78 - fStack_90) * fVar3 < _DAT_008c41ac
         ) {
        fVar3 = -fVar3;
        fVar18 = -fVar18;
      }
      fVar20 = ((fVar18 * fVar20 + fStack_8c) - (float)piStack_74) * fVar18 +
               ((fVar3 * fVar20 + fStack_90) - fStack_78) * fVar3;
      fVar18 = fVar18 * fVar20;
      fVar20 = fVar3 * fVar20 + fStack_78;
    }
    else {
      bVar4 = true;
      fVar20 = ((fVar16 * fVar20 + fStack_8c) - (float)piStack_74) * fVar16 +
               (((float)local_a8 * fVar20 + fStack_90) - fStack_78) * (float)local_a8;
      fVar18 = fVar16 * fVar20;
      fVar20 = (float)local_a8 * fVar20 + fStack_78;
    }
    piVar2 = DAT_00a89cd8;
    piStack_94 = (int *)(fVar18 + (float)piStack_74);
    piStack_84 = (int *)(fVar20 - local_58);
    fStack_80 = (float)piStack_94 - local_54;
    uStack_60 = piStack_84;
    local_5c = fStack_80;
    if ((uStack_64._3_1_ == '\0') || (((uint)piVar13[1] >> 6 & 1) != 0)) {
      local_a8 = (float *)piStack_84;
      iVar10 = (**(code **)(**(int **)(*(int *)(iVar10 + 4) + 0x20) + 0x94))();
      ppfStack_c0 = &local_ac;
      cVar6 = (**(code **)(*piVar2 + 0x84))(*(undefined4 *)(*(int *)(iVar10 + 0x14) + 4));
    }
    else {
      iVar10 = (**(code **)(**(int **)(*(int *)(iVar10 + 4) + 0x20) + 0x94))();
      ppfStack_c0 = (float **)0x0;
      cVar6 = (**(code **)(*piVar2 + 0x4c))
                        (*(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),&iStack_40,&uStack_64);
      if (cVar6 == '\0') {
        if (bVar4) {
          return 0;
        }
        fVar15 = (((float)pfStack_b8 * (float)ppiVar19 + fVar15) - fStack_88) * (float)pfStack_b8 +
                 (((float)ppiVar19 * 2.8026e-45 + fVar16) - fStack_8c) * 2.8026e-45;
        pfStack_b8 = (float *)((float)pfStack_b8 * fVar15);
        local_ac = (float *)(fVar15 * 2.8026e-45 + fStack_8c);
        local_a8 = (float *)((float)pfStack_b8 + fStack_88);
        piStack_74 = (int *)((float)local_ac - fStack_6c);
        fStack_70 = (float)local_a8 - fStack_68;
        iVar10 = *DAT_00a89cd8;
        uVar7 = FUN_0073c040(auStack_50,&piStack_74,0);
        cVar6 = (**(code **)(iVar10 + 0x4c))(uVar7);
        if (cVar6 == '\0') {
          return 0;
        }
      }
      cVar6 = '\x01';
    }
    piStack_84 = piStack_74;
    fStack_80 = 0.0;
    fStack_7c = fStack_70;
    FUN_005506d0(&piStack_84);
    piVar13 = DAT_00a89cd8;
    if (cVar6 == '\0') {
      piStack_84 = (int *)FUN_00804af0();
      fStack_80 = 0.0;
      fStack_7c = (float)FUN_00804af0();
      iVar10 = (**(code **)(**(int **)(*(int *)((int)uStack_64 + 4) + 0x20) + 0x94))(2);
      (**(code **)(*piVar13 + 0xac))
                (*(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),&fStack_88,auStack_38);
      fStack_68 = (float)(int)fStack_44;
      uStack_64 = (float)iStack_3c;
      if ((float)ppfStack_c0 <=
          (fVar17 - fStack_68) * (fVar17 - fStack_68) +
          ((float)ppiVar19 - uStack_64) * ((float)ppiVar19 - uStack_64)) {
        piStack_94 = (int *)(fVar17 - 2.8026e-45);
        fVar20 = (float)ppiVar19 - (float)pfStack_b8;
        fVar17 = fStack_68 - 2.8026e-45;
        fVar15 = uStack_64 - (float)pfStack_b8;
        local_a8 = (float *)fVar17;
        if (_DAT_008c41ac <= fVar17 * (float)piStack_94 + fVar15 * fVar20) {
          fVar3 = -(float)piStack_94;
          fVar16 = fVar20;
          if (fVar20 * fVar17 + fVar15 * fVar3 < _DAT_008c41ac) {
            fVar16 = -fVar20;
            fVar3 = -fVar3;
          }
          local_a8 = (float *)(_DAT_008c53c8 / SQRT(fVar16 * fVar16 + fVar3 * fVar3));
          fVar16 = fVar16 * (float)local_a8 * (float)ppfStack_c0 + 2.8026e-45;
          fVar3 = fVar3 * (float)local_a8 * (float)ppfStack_c0 + (float)pfStack_b8;
          fStack_70 = 0.0;
          piStack_84 = (int *)(fVar16 - fStack_7c);
          fStack_80 = fVar3 - fStack_78;
          piStack_74 = piStack_84;
          fStack_6c = fStack_80;
          FUN_005506d0(&piStack_74);
          fStack_70 = fStack_80;
          piStack_74 = piStack_84;
          iVar10 = *DAT_00a89cd8;
          uVar7 = FUN_0073c040(&piStack_74);
          cVar6 = (**(code **)(iVar10 + 0x84))(uVar7);
          if (cVar6 != '\0') {
            return 1;
          }
          fVar18 = (float)piStack_94 * (float)local_a8;
          fVar20 = fVar20 * (float)local_a8;
          FUN_0064fa10();
          if (_DAT_00936620 < fVar15 * fVar20 + fVar17 * fVar18) {
            fStack_90 = 0.0;
            piStack_94 = (int *)(((fVar18 + fVar18) * (float)ppfStack_c0 + fVar16) - fStack_7c);
            fStack_8c = ((fVar20 + fVar20) * (float)ppfStack_c0 + fVar3) - fStack_78;
            piStack_84 = piStack_94;
            fStack_80 = fStack_8c;
            FUN_005506d0(&piStack_94);
          }
        }
        local_58 = 0.0;
        local_54 = 0.0;
        fStack_78 = *(float *)(*(int *)((int)fStack_24 + 8) + -4);
        fStack_7c = *(float *)(*(int *)((int)fStack_24 + 8) + -0xc);
        iVar10 = *DAT_00a89cd8;
        uVar7 = FUN_0073c040(&fStack_7c,&fStack_68,&local_58);
        cVar6 = (**(code **)(iVar10 + 0x54))(uVar7);
        if (cVar6 != '\0') {
          FUN_005506d0(&stack0xffffff5c);
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}


