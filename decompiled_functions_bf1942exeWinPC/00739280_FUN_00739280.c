// Function: FUN_00739280
// Address: 00739280


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00739280(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float unaff_EBX;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float unaff_EDI;
  float10 fVar12;
  float10 fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float *pfVar20;
  float fStack_c8;
  float *pfStack_c4;
  float *pfStack_c0;
  undefined4 *puStack_bc;
  float fStack_b8;
  float *pfStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 *puStack_a0;
  float fStack_9c;
  float *pfStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 *puStack_8c;
  float fStack_88;
  undefined4 *puStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float *pfStack_68;
  float fStack_64;
  float fStack_60;
  int iStack_44;
  float fStack_40;
  int iStack_30;
  float fStack_18;
  
  fStack_60 = 2.8026e-44;
  fStack_64 = 1.0613662e-38;
  iVar2 = FUN_0045baf0();
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  fStack_60 = 1.061371e-38;
  FUN_00722910();
  fStack_60 = 1.4013e-45;
  fStack_64 = 1.0613734e-38;
  (**(code **)(*param_1 + 8))();
  fStack_64 = 1.4013e-45;
  pfStack_68 = (float *)0x7392db;
  (**(code **)(*param_1 + 8))();
  pfStack_68 = (float *)0x1;
  fStack_6c = 1.0613795e-38;
  (**(code **)(*param_1 + 8))();
  fStack_6c = 1.4013e-45;
  fStack_70 = 1.0613821e-38;
  iVar2 = (**(code **)(*param_1 + 8))();
  fVar19 = unaff_EDI + *(float *)(iVar2 + 4);
  fStack_78 = 1.0613882e-38;
  fStack_70 = fVar19;
  fVar12 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))();
  fVar13 = (float10)_DAT_008dba44;
  iVar2 = *(int *)(iStack_44 + 4);
  fStack_78 = 2.8026e-44;
  fStack_7c = 1.0613939e-38;
  piVar3 = (int *)FUN_0045baf0();
  if (piVar3 != (int *)0x0) {
    piVar3[2] = iStack_30;
    piVar3[1] = iVar2;
    piVar3[3] = (int)(float)(fVar12 + fVar13);
    *piVar3 = iStack_44;
    piVar3[4] = (int)unaff_EDI;
  }
  fStack_78 = 1.4013e-45;
  fStack_7c = 1.0614012e-38;
  FUN_007c5550();
  *(int **)(iStack_44 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  fStack_78 = 1.4013e-45;
  fStack_7c = 1.0614034e-38;
  pfVar4 = (float *)(**(code **)(*param_1 + 8))();
  fStack_64 = fStack_18 + *pfVar4;
  fStack_7c = 1.4013e-45;
  fStack_80 = 1.0614061e-38;
  iVar2 = (**(code **)(*param_1 + 8))();
  fStack_80 = *(float *)(iVar2 + 4) - fStack_6c;
  puStack_84 = pfStack_68;
  fStack_88 = 1.0614121e-38;
  fStack_64 = fStack_80;
  fVar12 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))();
  fVar15 = fStack_6c;
  fVar13 = (float10)_DAT_008dba44;
  pfStack_68 = *(float **)((int)fVar19 + 4);
  fStack_88 = 2.8026e-44;
  puStack_8c = (undefined4 *)0x739403;
  pfVar4 = (float *)FUN_0045baf0();
  if (pfVar4 != (float *)0x0) {
    pfVar4[2] = fStack_40;
    pfVar4[1] = (float)pfStack_68;
    pfVar4[3] = (float)(fVar12 + fVar13);
    *pfVar4 = fVar19;
    pfVar4[4] = fVar15;
  }
  fStack_88 = 1.4013e-45;
  puStack_8c = (undefined4 *)0x739437;
  FUN_007c5550();
  *(float **)((int)fVar19 + 4) = pfVar4;
  *(float **)pfVar4[1] = pfVar4;
  fStack_88 = 1.4013e-45;
  puStack_8c = (undefined4 *)0x739447;
  pfVar4 = (float *)(**(code **)(*param_1 + 8))();
  fStack_74 = *pfVar4 - unaff_EDI;
  puStack_8c = (undefined4 *)0x1;
  fStack_90 = 1.06143e-38;
  iVar2 = (**(code **)(*param_1 + 8))();
  fStack_90 = *(float *)(iVar2 + 4) - fStack_7c;
  fStack_94 = fStack_78;
  pfStack_98 = (float *)0x739485;
  fStack_74 = fStack_90;
  fVar12 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))();
  fVar18 = fStack_64;
  fVar19 = fStack_7c;
  fVar13 = (float10)_DAT_008dba44;
  fStack_78 = *(float *)((int)fStack_64 + 4);
  puVar9 = (undefined4 *)((int)fStack_64 + 4);
  pfStack_98 = (float *)0x14;
  fStack_9c = 1.0614418e-38;
  pfVar4 = (float *)FUN_0045baf0();
  if (pfVar4 != (float *)0x0) {
    pfVar4[2] = unaff_EBX;
    pfVar4[1] = fStack_78;
    pfVar4[3] = (float)(fVar12 + fVar13);
    *pfVar4 = fVar18;
    pfVar4[4] = fVar19;
  }
  pfStack_98 = (float *)0x1;
  fStack_9c = 1.0614491e-38;
  FUN_007c5550();
  *puVar9 = pfVar4;
  *(float **)pfVar4[1] = pfVar4;
  pfStack_98 = (float *)0x1;
  fStack_9c = 1.0614514e-38;
  pfVar4 = (float *)(**(code **)(*param_1 + 8))();
  puStack_84 = (undefined4 *)(*pfVar4 - fVar15);
  fStack_9c = 1.4013e-45;
  puStack_a0 = (undefined4 *)0x739505;
  iVar2 = (**(code **)(*param_1 + 8))();
  puStack_a0 = (undefined4 *)((float)puStack_8c + *(float *)(iVar2 + 4));
  fStack_a4 = fStack_88;
  fStack_a8 = 1.06146e-38;
  puStack_84 = puStack_a0;
  fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))();
  fVar18 = fStack_74;
  puVar9 = puStack_8c;
  fStack_88 = *(float *)((int)fStack_74 + 4);
  puVar10 = (undefined4 *)((int)fStack_74 + 4);
  fVar15 = (float)(fVar13 + (float10)_DAT_008dba44);
  fStack_a8 = 2.8026e-44;
  fStack_ac = 1.0614658e-38;
  pfVar4 = (float *)FUN_0045baf0();
  if (pfVar4 != (float *)0x0) {
    pfVar4[2] = fStack_60;
    pfVar4[1] = fStack_88;
    pfVar4[3] = fVar15;
    *pfVar4 = fVar18;
    pfVar4[4] = (float)puVar9;
  }
  fStack_a8 = 1.4013e-45;
  fStack_ac = 1.0614731e-38;
  FUN_007c5550();
  *puVar10 = pfVar4;
  *(float **)pfVar4[1] = pfVar4;
  fStack_a8 = 1.4013e-45;
  fStack_ac = 1.0614753e-38;
  pfVar4 = (float *)(**(code **)(*param_1 + 8))();
  fStack_94 = fVar19 + *pfVar4;
  fStack_ac = 1.4013e-45;
  fStack_b0 = 1.061478e-38;
  iVar2 = (**(code **)(*param_1 + 8))();
  fStack_b0 = fStack_9c + *(float *)(iVar2 + 4);
  pfStack_68 = pfStack_98;
  pfStack_b4 = pfStack_98;
  fStack_b8 = 1.061484e-38;
  fStack_94 = fStack_b0;
  fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))();
  puVar10 = puStack_84;
  pfStack_98 = (float *)puStack_84[1];
  puVar11 = puStack_84 + 1;
  fStack_6c = (float)(fVar13 + (float10)_DAT_008dba44);
  fStack_b8 = 2.8026e-44;
  pfStack_68 = (float *)fStack_9c;
  puStack_bc = (undefined4 *)0x739604;
  puVar5 = (undefined4 *)FUN_0045baf0();
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = fStack_70;
    puVar5[1] = pfStack_98;
    puVar5[3] = fStack_6c;
    *puVar5 = puVar10;
    puVar5[4] = pfStack_68;
  }
  fStack_b8 = 1.4013e-45;
  puStack_bc = (undefined4 *)0x739638;
  FUN_007c5550();
  *puVar11 = puVar5;
  fStack_b8 = 0.5;
  *(undefined4 **)puVar5[1] = puVar5;
  puStack_bc = (undefined4 *)0x739652;
  FUN_0074e430();
  pfStack_c0 = (float *)fStack_64;
  puStack_bc = (undefined4 *)fStack_60;
  pfStack_c4 = (float *)0x0;
  fStack_c8 = 1.0615057e-38;
  fStack_b8 = fVar15;
  FUN_004ad110();
  fStack_b8 = 1.4013e-45;
  puStack_bc = (undefined4 *)0x73967f;
  pfVar4 = (float *)(**(code **)(*param_1 + 8))();
  puStack_a0 = (undefined4 *)(*pfVar4 - (float)puVar9);
  puStack_bc = (undefined4 *)0x1;
  pfStack_c0 = (float *)0x739692;
  pfVar4 = (float *)(**(code **)(*param_1 + 8))();
  if (fStack_a4 < fVar15 + *pfVar4) {
    do {
      piVar3 = DAT_00a89fb8;
      pfStack_c0 = (float *)0x1;
      pfStack_c4 = (float *)0x7396c1;
      puStack_a0 = (undefined4 *)(**(code **)(*param_1 + 8))();
      pfStack_c4 = (float *)0x1;
      fStack_c8 = 1.061518e-38;
      iVar2 = (**(code **)(*param_1 + 8))();
      fStack_c8 = 1.4013e-45;
      fStack_ac = (float)(**(code **)(*param_1 + 8))();
      fVar19 = fStack_b0;
      fVar13 = (float10)(**(code **)(*piVar3 + 0xb0))(fStack_b0,*(float *)(iVar2 + 4) - fStack_b8);
      puStack_bc = (undefined4 *)(float)fVar13;
      fVar13 = (float10)(**(code **)(*piVar3 + 0x98))(fVar19,pfStack_b4[1] - (float)pfStack_c0);
      fVar19 = fStack_a8;
      if (fVar13 < (float10)(float)pfStack_c4) {
        fVar13 = (float10)(float)pfStack_c4;
      }
      fStack_90 = (float)(fVar13 + (float10)_DAT_008c53c8);
      puStack_8c = (undefined4 *)(*(float *)((int)fStack_b8 + 4) - fStack_c8);
      puVar9 = (undefined4 *)((int)fStack_a8 + 4);
      fStack_94 = (float)pfStack_c0;
      fStack_b8 = *(float *)((int)fStack_a8 + 4);
      pfVar4 = (float *)FUN_0045baf0(0x14);
      if (pfVar4 != (float *)0x0) {
        pfVar4[2] = fStack_94;
        pfVar4[1] = fStack_b8;
        pfVar4[3] = fStack_90;
        *pfVar4 = fVar19;
        pfVar4[4] = (float)puStack_8c;
      }
      FUN_007c5550(1);
      pfStack_c0 = (float *)((float)pfStack_c0 + _DAT_008d5a38);
      *puVar9 = pfVar4;
      *(float **)pfVar4[1] = pfVar4;
      pfVar4 = (float *)(**(code **)(*param_1 + 8))(1);
    } while (fStack_a4 < fVar15 + *pfVar4);
  }
  pfStack_c0 = (float *)0x3f000000;
  pfStack_c4 = (float *)0x7397d8;
  FUN_0074e430();
  fStack_c8 = fStack_6c;
  pfStack_c4 = pfStack_68;
  pfStack_c0 = (float *)fStack_64;
  FUN_004ad110(0);
  pfStack_c0 = (float *)0x1;
  pfStack_c4 = (float *)0x739805;
  iVar2 = (**(code **)(*param_1 + 8))();
  fStack_ac = *(float *)(iVar2 + 4) - fStack_b0;
  pfStack_c4 = (float *)0x1;
  fStack_c8 = 1.0615644e-38;
  iVar2 = (**(code **)(*param_1 + 8))();
  if (fStack_b0 < (float)pfStack_b4 + *(float *)(iVar2 + 4)) {
    do {
      piVar3 = DAT_00a89fb8;
      fStack_c8 = 1.4013e-45;
      pfVar4 = (float *)(**(code **)(*param_1 + 8))();
      fVar19 = 1.4013e-45;
      fStack_ac = (float)(**(code **)(*param_1 + 8))();
      fVar13 = (float10)(**(code **)(*piVar3 + 0xb0))(*pfVar4 - fStack_6c,fStack_b8);
      puStack_bc = (undefined4 *)(float)fVar13;
      fVar13 = (float10)(**(code **)(*piVar3 + 0x98))(*pfStack_b4 - fStack_74,pfStack_c0);
      if ((float10)(float)pfStack_c4 <= fVar13) {
        pfStack_c0 = (float *)(float)fVar13;
      }
      else {
        pfStack_c0 = pfStack_c4;
      }
      pfVar4 = (float *)(**(code **)(*param_1 + 8))(1);
      fVar15 = fStack_b0;
      fStack_9c = *pfVar4 - fStack_80;
      pfStack_c0 = *(float **)((int)fStack_b0 + 4);
      piVar3 = (int *)((int)fStack_b0 + 4);
      pfStack_98 = (float *)((float)pfStack_c4 + _DAT_008c53c8);
      fStack_94 = fVar19;
      pfVar4 = (float *)FUN_0045baf0(0x14);
      if (pfVar4 != (float *)0x0) {
        pfVar4[2] = fStack_9c;
        pfVar4[1] = (float)pfStack_c0;
        pfVar4[3] = (float)pfStack_98;
        *pfVar4 = fVar15;
        pfVar4[4] = fStack_94;
      }
      FUN_007c5550(1);
      *piVar3 = (int)pfVar4;
      *(float **)pfVar4[1] = pfVar4;
      iVar2 = (**(code **)(*param_1 + 8))(1);
    } while (fStack_b0 < (float)pfStack_b4 + *(float *)(iVar2 + 4));
  }
  fStack_c8 = 0.5;
  FUN_0074e430();
  fStack_c8 = fStack_6c;
  FUN_004ad110(0,fStack_74,fStack_70);
  fStack_c8 = 1.4013e-45;
  pfVar4 = (float *)(**(code **)(*param_1 + 8))();
  fStack_b0 = *pfVar4 - (float)pfStack_68;
  pfVar20 = (float *)0x1;
  pfVar4 = (float *)(**(code **)(*param_1 + 8))();
  if ((float)pfStack_b4 < fStack_6c + *pfVar4) {
    do {
      piVar3 = DAT_00a89fb8;
      fVar18 = 1.4013e-45;
      puStack_bc = (undefined4 *)(**(code **)(*param_1 + 8))();
      iVar17 = 1;
      iVar2 = (**(code **)(*param_1 + 8))();
      fVar15 = 1.4013e-45;
      fStack_b8 = (float)(**(code **)(*param_1 + 8))();
      pfVar4 = pfStack_c0;
      fVar13 = (float10)(**(code **)(*piVar3 + 0xb0))(pfStack_c0,fStack_c8 + *(float *)(iVar2 + 4));
      pfStack_c4 = (float *)(float)fVar13;
      fVar13 = (float10)(**(code **)(*piVar3 + 0x98))
                                  (pfVar4,fVar18 + *(float *)((int)pfStack_c0 + 4));
      fVar19 = fStack_b8;
      if (fVar13 < (float10)(float)pfVar20) {
        fVar13 = (float10)(float)pfVar20;
      }
      puStack_a0 = (undefined4 *)(float)(fVar13 + (float10)_DAT_008c53c8);
      pfVar4 = (float *)((int)fStack_b8 + 4);
      fStack_9c = fVar15 + *(float *)(iVar17 + 4);
      fStack_c8 = *pfVar4;
      fStack_a4 = fVar18;
      pfVar6 = (float *)FUN_0045baf0(0x14);
      if (pfVar6 != (float *)0x0) {
        pfVar6[2] = fStack_a4;
        pfVar6[1] = fStack_c8;
        pfVar6[3] = (float)puStack_a0;
        *pfVar6 = fVar19;
        pfVar6[4] = fStack_9c;
      }
      FUN_007c5550(1);
      *pfVar4 = (float)pfVar6;
      *(float **)pfVar6[1] = pfVar6;
      pfVar4 = (float *)(**(code **)(*param_1 + 8))(1);
    } while ((float)pfStack_b4 < fStack_6c + *pfVar4);
  }
  FUN_0074e430(0x3f000000);
  FUN_004ad110(0,fStack_7c,fStack_78,fStack_74);
  fVar15 = 1.4013e-45;
  iVar2 = (**(code **)(*param_1 + 8))();
  puStack_bc = (undefined4 *)(*(float *)(iVar2 + 4) - (float)pfStack_c0);
  fVar19 = 1.4013e-45;
  iVar2 = (**(code **)(*param_1 + 8))();
  if ((float)pfStack_c0 < (float)pfStack_c4 + *(float *)(iVar2 + 4)) {
    do {
      fVar19 = fVar15;
      piVar3 = DAT_00a89fb8;
      fVar16 = 1.4013e-45;
      pfVar4 = (float *)(**(code **)(*param_1 + 8))();
      fVar18 = 1.4013e-45;
      puStack_bc = (undefined4 *)(**(code **)(*param_1 + 8))();
      fVar13 = (float10)(**(code **)(*piVar3 + 0xb0))(fStack_7c + *pfVar4,fStack_c8);
      fStack_c8 = (float)fVar13;
      fVar13 = (float10)(**(code **)(*piVar3 + 0x98))((float)puStack_84 + *pfStack_c4,fVar19);
      if ((float10)fVar19 <= fVar13) {
        fVar19 = (float)fVar13;
      }
      pfVar6 = (float *)(**(code **)(*param_1 + 8))(1);
      pfVar4 = pfStack_c0;
      fStack_ac = fStack_90 + *pfVar6;
      fVar15 = *(float *)((int)pfStack_c0 + 4);
      piVar3 = (int *)((int)pfStack_c0 + 4);
      fStack_a8 = fVar16 + _DAT_008c53c8;
      fStack_a4 = fVar18;
      pfVar6 = (float *)FUN_0045baf0(0x14);
      if (pfVar6 != (float *)0x0) {
        pfVar6[2] = fStack_ac;
        pfVar6[1] = fVar15;
        pfVar6[3] = fStack_a8;
        *pfVar6 = (float)pfVar4;
        pfVar6[4] = fStack_a4;
      }
      FUN_007c5550(1);
      *piVar3 = (int)pfVar6;
      *(float **)pfVar6[1] = pfVar6;
      iVar2 = (**(code **)(*param_1 + 8))(1);
    } while ((float)pfStack_c0 < (float)pfStack_c4 + *(float *)(iVar2 + 4));
  }
  FUN_0074e430(0x3f000000);
  piVar3 = DAT_00a89fb8;
  iVar2 = (**(code **)(*param_1 + 8))(1);
  puVar10 = (undefined4 *)0x1;
  iVar17 = (**(code **)(*param_1 + 8))();
  fStack_80 = (float)(**(code **)(*param_1 + 8))(1);
  pfStack_c4 = (float *)(**(code **)(*param_1 + 8))(1);
  fStack_c8 = *(float *)(iVar2 + 4);
  uVar8 = *(undefined4 *)(iVar17 + 4);
  uVar14 = *puStack_84;
  fVar13 = (float10)(**(code **)(*piVar3 + 0x98))(uVar14,uVar8);
  fStack_a8 = *pfVar20;
  fVar18 = (float)(fVar13 + (float10)_DAT_008dba44);
  fStack_a4 = (float)(fVar13 + (float10)_DAT_008dba44);
  puStack_a0 = (undefined4 *)fVar15;
  iVar2 = FUN_005a1f00();
  for (puVar9 = *(undefined4 **)(iVar2 + 4); iVar2 = FUN_005a1f00(),
      puVar9 != *(undefined4 **)(iVar2 + 8); puVar9 = puVar9 + 1) {
    FUN_00737e40(*puVar9,&fStack_a8);
  }
  if ((*(char *)((int)param_1 + 0x18e) != '\0') &&
     (puVar9 = (undefined4 *)param_1[0x49], puStack_8c = puVar9,
     puVar9 != (undefined4 *)param_1[0x4a])) {
    do {
      if (puStack_bc == (undefined4 *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *puStack_bc;
      }
      puStack_8c = puVar9;
      FUN_0078ffe0(&fStack_c8,uVar7,puStack_bc);
      piVar1 = DAT_00a89fb8;
      piVar3 = (int *)*puVar9;
      iVar2 = (**(code **)(*piVar3 + 8))(1);
      fVar15 = (float)(**(code **)(*piVar3 + 8))(1);
      fVar18 = (float)(**(code **)(*piVar3 + 8))(1);
      puVar5 = (undefined4 *)(**(code **)(*piVar3 + 8))(1);
      uVar7 = *(undefined4 *)(iVar2 + 4);
      fVar13 = (float10)(**(code **)(*piVar1 + 0x98))(*puVar10,*(undefined4 *)((int)fVar18 + 4));
      puVar9 = puStack_bc;
      pfStack_b4 = (float *)*puVar5;
      fStack_b0 = (float)(fVar13 + (float10)_DAT_008dba44);
      fStack_c8 = (float)puStack_bc[1];
      puVar11 = puStack_bc + 1;
      fStack_ac = fVar19;
      puVar5 = (undefined4 *)FUN_0045baf0(0x14,uVar14,uVar8,uVar7);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[2] = pfStack_b4;
        puVar5[1] = fStack_c8;
        puVar5[3] = fStack_b0;
        *puVar5 = puVar9;
        puVar5[4] = fStack_ac;
      }
      FUN_007c5550(1);
      puVar9 = puStack_bc;
      *puVar11 = puVar5;
      *(undefined4 **)puVar5[1] = puVar5;
      pfVar4 = (float *)(puStack_bc + 1);
      fStack_c8 = *pfVar4;
      puVar5 = (undefined4 *)FUN_0045baf0(0x14,uVar14,uVar8,uVar7);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[2] = fStack_a8;
        puVar5[1] = fStack_c8;
        puVar5[3] = fStack_a4;
        *puVar5 = puVar9;
        puVar5[4] = puStack_a0;
      }
      FUN_007c5550(1);
      *pfVar4 = (float)puVar5;
      *(undefined4 **)puVar5[1] = puVar5;
      FUN_0074e430(0x3e4ccccd);
      puVar9 = puStack_8c + 1;
      puStack_8c = puVar9;
    } while (puVar9 != (undefined4 *)param_1[0x4a]);
  }
  if (param_1[0x58] != -1) {
    pfStack_b4 = (float *)0x0;
    fStack_b0 = 0.0;
    fStack_ac = 0.0;
    (**(code **)(*DAT_00a89fb8 + 0x94))(param_1[0x58],&pfStack_b4,&puStack_8c);
    fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(pfStack_c0,fStack_b8);
    fStack_b0 = (float)(fVar13 + (float10)_DAT_008d5a34);
    fStack_9c = 0.0;
    pfStack_98 = (float *)0x3f800000;
    fStack_94 = 0.0;
    FUN_0074e3a0(puStack_8c,0xff0000ff);
  }
  if (*(char *)((int)pfStack_c4 + 0x60) != '\0') {
    fStack_a4 = fVar18 - _DAT_00935d24;
    fStack_9c = 0.0;
    pfStack_98 = (float *)0x3f800000;
    fStack_94 = 0.0;
    puStack_a0 = (undefined4 *)fVar15;
    FUN_0074e3a0(param_1[0x70],0xffffffff);
  }
  if (puStack_bc == (undefined4 *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *puStack_bc;
  }
  FUN_0078ffe0(&puStack_8c,uVar8,puStack_bc);
  FUN_0045bb60(puStack_bc);
  return;
}


