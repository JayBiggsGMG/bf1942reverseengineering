// Function: FUN_00737e40
// Address: 00737e40


/* WARNING: Removing unreachable block (ram,0x00738cac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00737e40(void)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *unaff_EBP;
  float unaff_EDI;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 *puStack_64;
  undefined4 *puStack_3c;
  float fStack_34;
  float fStack_30;
  undefined4 *local_2c;
  undefined4 *puStack_28;
  int aiStack_24 [2];
  int iStack_1c;
  float local_14;
  undefined4 local_10;
  float fStack_c;
  float fStack_4;
  
  local_14 = (float)FUN_0045baf0(0x14);
  if (local_14 != 0.0) {
    *(float *)local_14 = local_14;
  }
  if ((int *)((int)local_14 + 4) != (int *)0x0) {
    *(int *)((int)local_14 + 4) = (int)local_14;
  }
  local_10 = 0;
  pfVar2 = (float *)FUN_00406a20();
  puStack_3c = (undefined4 *)*pfVar2;
  iVar3 = FUN_00406a20();
  local_2c = puStack_3c;
  fVar12 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(puStack_3c,*(undefined4 *)(iVar3 + 4));
  iVar3 = *(int *)(iStack_1c + 4);
  fStack_30 = (float)(fVar12 + (float10)_DAT_008d586c);
  local_2c = unaff_EBP;
  piVar4 = (int *)FUN_0045baf0(0x14);
  if (piVar4 != (int *)0x0) {
    piVar4[2] = (int)fStack_34;
    piVar4[1] = iVar3;
    piVar4[3] = (int)fStack_30;
    *piVar4 = iStack_1c;
    piVar4[4] = (int)local_2c;
  }
  FUN_007c5550(1);
  *(int **)(iStack_1c + 4) = piVar4;
  *(int **)piVar4[1] = piVar4;
  pfVar2 = (float *)FUN_00406a20();
  fStack_4 = *pfVar2;
  iVar5 = FUN_005b7b30();
  fVar18 = fStack_4;
  puVar8 = *(undefined4 **)(iVar5 + 4);
  fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))();
  iVar5 = aiStack_24[0];
  fVar12 = (float10)_DAT_008d586c;
  fVar19 = *(float *)(aiStack_24[0] + 4);
  piVar11 = (int *)(aiStack_24[0] + 4);
  piVar4 = (int *)FUN_0045baf0(0x14);
  if (piVar4 != (int *)0x0) {
    piVar4[2] = iVar3;
    piVar4[1] = (int)fVar19;
    piVar4[3] = (int)(float)(fVar13 + fVar12);
    *piVar4 = iVar5;
    piVar4[4] = (int)unaff_EDI;
  }
  FUN_007c5550(1);
  *piVar11 = (int)piVar4;
  *(int **)piVar4[1] = piVar4;
  pfVar2 = (float *)FUN_005b7b30();
  fStack_c = *pfVar2;
  iVar3 = FUN_005b7b30();
  fVar17 = fStack_c;
  fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(fStack_c,*(undefined4 *)(iVar3 + 4));
  puVar6 = local_2c;
  fVar12 = (float10)_DAT_008d586c;
  fVar1 = (float)local_2c[1];
  puVar9 = local_2c + 1;
  pfVar2 = (float *)FUN_0045baf0(0x14);
  if (pfVar2 != (float *)0x0) {
    pfVar2[2] = fVar19;
    pfVar2[1] = fVar1;
    pfVar2[3] = (float)(fVar13 + fVar12);
    *pfVar2 = (float)puVar6;
    pfVar2[4] = (float)puStack_3c;
  }
  FUN_007c5550(1);
  *puVar9 = pfVar2;
  *(float **)pfVar2[1] = pfVar2;
  pfVar2 = (float *)FUN_005b7b30();
  local_14 = *pfVar2;
  iVar3 = FUN_00406a20();
  uVar16 = *(undefined4 *)(iVar3 + 4);
  fVar15 = local_14;
  fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(local_14,uVar16);
  fVar12 = (float10)_DAT_008d586c;
  fVar19 = *(float *)((int)unaff_EDI + 4);
  pfVar2 = (float *)FUN_0045baf0(0x14);
  if (pfVar2 != (float *)0x0) {
    pfVar2[2] = fVar1;
    pfVar2[1] = fVar19;
    pfVar2[3] = (float)(fVar13 + fVar12);
    *pfVar2 = unaff_EDI;
    pfVar2[4] = fVar18;
  }
  FUN_007c5550(1);
  *(float **)((int)unaff_EDI + 4) = pfVar2;
  *(float **)pfVar2[1] = pfVar2;
  puVar6 = (undefined4 *)FUN_00406a20();
  iStack_1c = *puVar6;
  iVar3 = FUN_00406a20();
  fVar1 = *(float *)(iVar3 + 4);
  iVar3 = iStack_1c;
  fVar14 = fVar1;
  fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(iStack_1c,fVar1);
  fVar12 = (float10)_DAT_008d586c;
  puVar6 = (undefined4 *)puStack_3c[1];
  fVar18 = fVar17;
  pfVar2 = (float *)FUN_0045baf0(0x14);
  if (pfVar2 != (float *)0x0) {
    pfVar2[2] = fVar19;
    pfVar2[1] = (float)puVar6;
    pfVar2[3] = (float)(fVar13 + fVar12);
    *pfVar2 = (float)puStack_3c;
    pfVar2[4] = fVar17;
  }
  FUN_007c5550(1);
  puStack_3c[1] = pfVar2;
  *(float **)pfVar2[1] = pfVar2;
  FUN_0074e430(0x3f000000);
  FUN_004ad110(0,unaff_EDI,fStack_30,local_2c);
  pfVar2 = (float *)FUN_00406a20();
  fVar19 = *pfVar2;
  pfVar2 = (float *)FUN_005b7b30();
  if (fVar19 < *pfVar2) {
    do {
      piVar4 = DAT_00a89fb8;
      iVar5 = FUN_00406a20();
      iVar7 = FUN_00406a20();
      puVar8 = (undefined4 *)FUN_00406a20();
      fVar12 = (float10)(**(code **)(*piVar4 + 0xb0))(fVar19,*(undefined4 *)(iVar7 + 4));
      fVar18 = (float)fVar12;
      fVar12 = (float10)(**(code **)(*piVar4 + 0x98))(uVar16,*(undefined4 *)((int)fVar19 + 4));
      if (fVar12 < (float10)fVar1) {
        fVar12 = (float10)fVar1;
      }
      fVar13 = (float10)_DAT_008c53c8;
      puVar6 = (undefined4 *)puStack_3c[1];
      fVar17 = *(float *)(iVar5 + 4);
      fVar20 = fVar19;
      pfVar2 = (float *)FUN_0045baf0(0x14);
      if (pfVar2 != (float *)0x0) {
        pfVar2[2] = fVar19;
        pfVar2[1] = (float)puVar6;
        pfVar2[3] = (float)(fVar12 + fVar13);
        *pfVar2 = (float)puStack_3c;
        pfVar2[4] = fVar17;
      }
      FUN_007c5550(1);
      fVar19 = fVar20 + _DAT_008d5a38;
      puStack_3c[1] = pfVar2;
      *(float **)pfVar2[1] = pfVar2;
      pfVar2 = (float *)FUN_005b7b30();
    } while (fVar19 < *pfVar2);
  }
  FUN_0074e430(0x3f000000);
  FUN_004ad110(0,unaff_EDI,fStack_30,local_2c);
  iVar5 = FUN_00406a20();
  puStack_64 = *(undefined4 **)(iVar5 + 4);
  iVar5 = FUN_005b7b30();
  fStack_34 = unaff_EDI;
  if ((float)puStack_64 < *(float *)(iVar5 + 4)) {
    do {
      piVar4 = DAT_00a89fb8;
      puVar9 = (undefined4 *)FUN_00406a20();
      FUN_00406a20();
      (**(code **)(*piVar4 + 0xb0))(*puVar9,puStack_64);
      fVar12 = (float10)(**(code **)(*piVar4 + 0x98))(*puVar6,fVar18);
      puVar6 = puVar8;
      if ((float10)(float)puVar8 <= fVar12) {
        puVar6 = (undefined4 *)(float)fVar12;
      }
      pfVar2 = (float *)FUN_00406a20();
      fStack_34 = *pfVar2;
      fStack_30 = (float)puVar6 + _DAT_008c53c8;
      local_2c = puStack_64;
      fVar19 = (float)puStack_3c[1];
      pfVar2 = (float *)FUN_0045baf0(0x14);
      if (pfVar2 != (float *)0x0) {
        pfVar2[2] = fStack_34;
        pfVar2[1] = fVar19;
        pfVar2[3] = fStack_30;
        *pfVar2 = (float)puStack_3c;
        pfVar2[4] = (float)local_2c;
      }
      FUN_007c5550(1);
      puStack_64 = (undefined4 *)((float)puStack_64 + _DAT_008d5a38);
      puStack_3c[1] = pfVar2;
      *(float **)pfVar2[1] = pfVar2;
      iVar5 = FUN_005b7b30();
    } while ((float)puStack_64 < *(float *)(iVar5 + 4));
  }
  FUN_0074e430(0x3f000000);
  FUN_004ad110(0,fStack_34,fStack_30,local_2c);
  pfVar2 = (float *)FUN_00406a20();
  fVar19 = *pfVar2;
  pfVar2 = (float *)FUN_005b7b30();
  if (fVar19 < *pfVar2) {
    do {
      fStack_34 = fVar19;
      piVar4 = DAT_00a89fb8;
      iVar5 = FUN_005b7b30();
      iVar7 = FUN_005b7b30();
      FUN_005b7b30();
      (**(code **)(*piVar4 + 0xb0))(fStack_34,*(undefined4 *)(iVar7 + 4));
      fVar12 = (float10)(**(code **)(*piVar4 + 0x98))(uVar16,*(undefined4 *)((int)fStack_34 + 4));
      if (fVar12 < (float10)(float)puVar6) {
        fVar12 = (float10)(float)puVar6;
      }
      fVar1 = (float)puStack_3c[1];
      fStack_30 = (float)(fVar12 + (float10)_DAT_008c53c8);
      local_2c = *(undefined4 **)(iVar5 + 4);
      fVar19 = fStack_34;
      pfVar2 = (float *)FUN_0045baf0(0x14);
      if (pfVar2 != (float *)0x0) {
        pfVar2[2] = fStack_34;
        pfVar2[1] = fVar1;
        pfVar2[3] = fStack_30;
        *pfVar2 = (float)puStack_3c;
        pfVar2[4] = (float)local_2c;
      }
      FUN_007c5550(1);
      fVar19 = fVar19 + _DAT_008d5a38;
      puStack_3c[1] = pfVar2;
      *(float **)pfVar2[1] = pfVar2;
      pfVar2 = (float *)FUN_005b7b30();
    } while (fVar19 < *pfVar2);
  }
  FUN_0074e430(0x3f000000);
  FUN_004ad110(0,fStack_34,fStack_30,local_2c);
  iVar5 = FUN_00406a20();
  puStack_64 = *(undefined4 **)(iVar5 + 4);
  iVar5 = FUN_005b7b30();
  if ((float)puStack_64 < *(float *)(iVar5 + 4)) {
    do {
      piVar4 = DAT_00a89fb8;
      puVar8 = (undefined4 *)FUN_005b7b30();
      FUN_005b7b30();
      fVar12 = (float10)(**(code **)(*piVar4 + 0xb0))(*puVar8,puStack_64);
      fVar13 = (float10)(**(code **)(*piVar4 + 0x98))(*puVar6,fVar18);
      puVar8 = puVar6;
      if ((float10)(float)puVar6 <= fVar13) {
        puVar8 = (undefined4 *)(float)fVar13;
      }
      pfVar2 = (float *)FUN_005b7b30();
      fVar19 = *pfVar2;
      fVar17 = (float)puVar8 + _DAT_008c53c8;
      fVar1 = (float)puStack_3c[1];
      local_2c = (undefined4 *)(float)fVar12;
      pfVar2 = (float *)FUN_0045baf0(0x14);
      if (pfVar2 != (float *)0x0) {
        pfVar2[2] = fVar19;
        pfVar2[1] = fVar1;
        pfVar2[3] = fVar17;
        *pfVar2 = (float)puStack_3c;
        pfVar2[4] = (float)local_2c;
      }
      FUN_007c5550(1);
      puStack_64 = (undefined4 *)((float)fVar12 + _DAT_008d5a38);
      puStack_3c[1] = pfVar2;
      *(float **)pfVar2[1] = pfVar2;
      iVar5 = FUN_005b7b30();
    } while ((float)puStack_64 < *(float *)(iVar5 + 4));
  }
  FUN_0074e430(0x3f000000);
  iVar5 = FUN_005b7b30();
  uVar16 = *(undefined4 *)(iVar5 + 4);
  FUN_00406a20();
  FUN_0079fc40(&stack0xffffffac);
  if (puStack_3c == (undefined4 *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *puStack_3c;
  }
  FUN_0078ffe0(&stack0xffffffac,uVar10,puStack_3c);
  uVar10 = FUN_0040fab0();
  switch(uVar10) {
  case 0:
    piVar4 = (int *)FUN_00406a20();
    aiStack_24[0] = *piVar4;
    iVar5 = FUN_00406a20();
    puVar8 = *(undefined4 **)(iVar5 + 4);
    fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(aiStack_24[0],puVar8);
    fVar12 = (float10)_DAT_00935cac;
    puVar6 = puRam00000004;
    puVar9 = (undefined4 *)FUN_0045baf0(0x14);
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[2] = puStack_3c;
      puVar9[1] = puVar6;
      puVar9[3] = (float)(fVar13 + fVar12);
      *puVar9 = 0;
      puVar9[4] = fVar15;
    }
    FUN_007c5550(1);
    puRam00000004 = puVar9;
    *(undefined4 **)puVar9[1] = puVar9;
    pfVar2 = (float *)FUN_00406a20();
    fStack_34 = fVar15;
    break;
  case 1:
    piVar4 = (int *)FUN_00406a20();
    aiStack_24[0] = *piVar4;
    iVar5 = FUN_00406a20();
    puVar8 = *(undefined4 **)(iVar5 + 4);
    fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(aiStack_24[0],puVar8);
    fVar12 = (float10)_DAT_00935cac;
    puVar6 = puRam00000004;
    puVar9 = (undefined4 *)FUN_0045baf0(0x14);
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[2] = puStack_3c;
      puVar9[1] = puVar6;
      puVar9[3] = (float)(fVar13 + fVar12);
      *puVar9 = 0;
      puVar9[4] = fVar15;
    }
    FUN_007c5550(1);
    puRam00000004 = puVar9;
    *(undefined4 **)puVar9[1] = puVar9;
    pfVar2 = (float *)FUN_005b7b30();
    local_2c = (undefined4 *)*pfVar2;
    iVar5 = FUN_00406a20();
    fStack_34 = fVar15;
    goto LAB_00738b11;
  case 2:
    piVar4 = (int *)FUN_005b7b30();
    aiStack_24[0] = *piVar4;
    iVar5 = FUN_00406a20();
    puVar8 = *(undefined4 **)(iVar5 + 4);
    fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(aiStack_24[0],puVar8);
    fVar12 = (float10)_DAT_00935cac;
    puVar6 = puRam00000004;
    puVar9 = (undefined4 *)FUN_0045baf0(0x14);
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[2] = puStack_3c;
      puVar9[1] = puVar6;
      puVar9[3] = (float)(fVar13 + fVar12);
      *puVar9 = 0;
      puVar9[4] = fVar15;
    }
    FUN_007c5550(1);
    puRam00000004 = puVar9;
    *(undefined4 **)puVar9[1] = puVar9;
    pfVar2 = (float *)FUN_005b7b30();
    fStack_34 = fVar15;
    break;
  case 3:
    piVar4 = (int *)FUN_00406a20();
    aiStack_24[0] = *piVar4;
    iVar5 = FUN_005b7b30();
    puVar8 = *(undefined4 **)(iVar5 + 4);
    fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(aiStack_24[0],puVar8);
    fVar12 = (float10)_DAT_00935cac;
    puVar6 = puRam00000004;
    puVar9 = (undefined4 *)FUN_0045baf0(0x14);
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[2] = puStack_3c;
      puVar9[1] = puVar6;
      puVar9[3] = (float)(fVar13 + fVar12);
      *puVar9 = 0;
      puVar9[4] = fVar15;
    }
    FUN_007c5550(1);
    puRam00000004 = puVar9;
    *(undefined4 **)puVar9[1] = puVar9;
    pfVar2 = (float *)FUN_005b7b30();
    local_2c = (undefined4 *)*pfVar2;
    iVar5 = FUN_005b7b30();
    fStack_34 = fVar15;
LAB_00738b11:
    puVar6 = local_2c;
    uVar10 = *(undefined4 *)(iVar5 + 4);
    puStack_3c = local_2c;
    fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(local_2c,uVar10);
    fVar12 = (float10)_DAT_00935cac;
    fVar19 = (float)puVar6[1];
    local_2c = puVar8;
    pfVar2 = (float *)FUN_0045baf0(0x14,iVar3,fVar14,uVar10);
    if (pfVar2 != (float *)0x0) {
      pfVar2[2] = fStack_34;
      pfVar2[3] = (float)(fVar13 + fVar12);
      pfVar2[4] = (float)local_2c;
      *pfVar2 = (float)puVar6;
      pfVar2[1] = fVar19;
    }
    FUN_007c5550(1);
    puVar6[1] = pfVar2;
    *(float **)pfVar2[1] = pfVar2;
  default:
    goto switchD_007387bb_default;
  }
  local_2c = (undefined4 *)*pfVar2;
  iVar5 = FUN_005b7b30();
  puVar6 = local_2c;
  uVar10 = *(undefined4 *)(iVar5 + 4);
  puStack_3c = local_2c;
  fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(local_2c,uVar10);
  fVar12 = (float10)_DAT_00935cac;
  fVar19 = (float)puVar6[1];
  local_2c = puVar8;
  pfVar2 = (float *)FUN_0045baf0(0x14,iVar3,fVar14,uVar10);
  if (pfVar2 != (float *)0x0) {
    *pfVar2 = (float)puVar6;
    pfVar2[1] = fVar19;
    pfVar2[2] = fStack_34;
    pfVar2[3] = (float)(fVar13 + fVar12);
    pfVar2[4] = (float)local_2c;
  }
  FUN_007c5550(1);
  puVar6[1] = pfVar2;
  *(float **)pfVar2[1] = pfVar2;
switchD_007387bb_default:
  FUN_0074e430(0x3f800000);
  if (puStack_3c == (undefined4 *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *puStack_3c;
  }
  FUN_0078ffe0(aiStack_24,uVar10,puStack_3c);
  aiStack_24[0] = 0;
  fVar13 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(0,0);
  puVar6 = local_2c;
  puVar8 = puRam00000004;
  fVar12 = (float10)_DAT_008d586c;
  puVar9 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar9 != (undefined4 *)0x0) {
    puVar9[2] = uVar16;
    puVar9[3] = (float)(fVar13 + fVar12);
    *puVar9 = 0;
    puVar9[1] = puVar8;
    puVar9[4] = puVar6;
  }
  FUN_007c5550(1);
  puRam00000004 = puVar9;
  *(undefined4 **)puVar9[1] = puVar9;
  puVar8 = puRam00000004;
  puVar6 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
    puVar6[1] = puVar8;
    puVar6[2] = *puStack_28;
    puVar6[3] = puStack_28[1];
    puVar6[4] = puStack_28[2];
  }
  FUN_007c5550(1);
  puRam00000004 = puVar6;
  *(undefined4 **)puVar6[1] = puVar6;
  FUN_0074e430(0x3e4ccccd);
  FUN_0078ffe0(&local_2c,0,0);
  FUN_0045bb60(0);
  return;
}


