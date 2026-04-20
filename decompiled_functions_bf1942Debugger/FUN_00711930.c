/*
 * Program: BF1942_r.exe
 * Function: FUN_00711930
 * Entry: 00711930
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00711930(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 fVar8;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  float10 extraout_ST1_05;
  float10 extraout_ST1_06;
  float10 extraout_ST1_07;
  float10 extraout_ST1_08;
  double dVar9;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  local_8 = (float)DAT_00c74368;
  FUN_00695cfb();
  if (*(int *)(in_ECX + 0x21c) == 0) {
    pfVar1 = (float *)thunk_FUN_004a2037();
    local_24 = *pfVar1 * 0.5;
    fStack_20 = pfVar1[1] * 0.5;
    pfVar2 = &local_24;
    fStack_1c = pfVar1[2] * 0.5;
    local_18 = local_24;
    local_14 = fStack_20;
    local_10 = fStack_1c;
  }
  else {
    pfVar2 = (float *)thunk_FUN_004a2037();
  }
  puVar3 = (undefined4 *)FUN_00632083(pfVar2);
  thunk_FUN_0049e995(*puVar3);
  thunk_FUN_0049de86();
  thunk_FUN_0049d9a2();
  FUN_0063e8d1();
  thunk_FUN_0049f8bd();
  iVar4 = (**(code **)(*DAT_00c56840 + 0x5c))();
  fVar6 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(0,0);
  dVar9 = fabs((double)((float10)*(float *)(iVar4 + 0x34) - fVar6));
  *(float *)(in_ECX + 100) = (float)dVar9;
  if (*(int *)(in_ECX + 0x21c) != 2) {
    _DAT_00c75194 = *(float *)(in_ECX + 0xa4) * *(float *)(in_ECX + 0x94) + _DAT_00c75194;
    _DAT_00c75190 = *(float *)(in_ECX + 0xa8) * *(float *)(in_ECX + 0x94) + _DAT_00c75190;
    local_8 = _DAT_00c75194 * *(float *)(in_ECX + 0xb0);
    fVar6 = (float10)10.0;
    fVar7 = (float10)local_8;
    if (fVar7 < fVar6) {
      if (fVar7 < (float10)-10.0 != (fVar7 == (float10)-10.0)) {
        local_8 = (float)FUN_00921ea8();
        fVar7 = extraout_ST0_00 - (float10)(int)local_8;
        fVar6 = extraout_ST1_00;
      }
    }
    else {
      local_8 = (float)FUN_00921ea8();
      fVar7 = extraout_ST0 - (float10)(int)local_8;
      fVar6 = extraout_ST1;
    }
    *(float *)(in_ECX + 0xe8) = (float)fVar7;
    fVar7 = (float10)_DAT_00c75194 * (float10)*(float *)(in_ECX + 0xb4);
    if (fVar7 < fVar6) {
      if (fVar7 < (float10)-10.0 != (fVar7 == (float10)-10.0)) {
        local_8 = (float)FUN_00921ea8();
        fVar7 = extraout_ST0_02 - (float10)(int)local_8;
        fVar6 = extraout_ST1_02;
      }
    }
    else {
      local_8 = (float)FUN_00921ea8();
      fVar7 = extraout_ST0_01 - (float10)(int)local_8;
      fVar6 = extraout_ST1_01;
    }
    *(float *)(in_ECX + 0xec) = (float)fVar7;
    fVar7 = (float10)_DAT_00c75190 * (float10)*(float *)(in_ECX + 0xb8);
    if (fVar7 < fVar6) {
      if (fVar7 < (float10)-10.0 != (fVar7 == (float10)-10.0)) {
        local_8 = (float)FUN_00921ea8();
        fVar7 = extraout_ST0_04 - (float10)(int)local_8;
        fVar6 = extraout_ST1_04;
      }
    }
    else {
      local_8 = (float)FUN_00921ea8();
      fVar7 = extraout_ST0_03 - (float10)(int)local_8;
      fVar6 = extraout_ST1_03;
    }
    *(float *)(in_ECX + 0x128) = (float)fVar7;
    fVar7 = (float10)_DAT_00c75190 * (float10)*(float *)(in_ECX + 0xbc);
    if (fVar7 < fVar6) {
      if (fVar7 < (float10)-10.0 != (fVar7 == (float10)-10.0)) {
        local_8 = (float)FUN_00921ea8();
        fVar7 = extraout_ST0_06 - (float10)(int)local_8;
        fVar6 = extraout_ST1_06;
      }
    }
    else {
      local_8 = (float)FUN_00921ea8();
      fVar7 = extraout_ST0_05 - (float10)(int)local_8;
      fVar6 = extraout_ST1_05;
    }
    *(float *)(in_ECX + 300) = (float)fVar7;
    *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0x98);
    *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0x98);
    *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(in_ECX + 0x9c);
    *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0x9c);
    if (*(char *)(in_ECX + 0x6d) != '\0') {
      fVar7 = (float10)*(float *)(in_ECX + 0xac) * (float10)*(float *)(in_ECX + 0x94) +
              (float10)_DAT_00c7518c;
      _DAT_00c7518c = (float)fVar7;
      fVar8 = fVar7 * (float10)*(float *)(in_ECX + 0xc0);
      if (fVar8 < fVar6) {
        if (fVar8 < (float10)-10.0 != (fVar8 == (float10)-10.0)) {
          fVar6 = fVar7;
          iVar4 = FUN_00921ea8();
          fVar8 = extraout_ST0_08 - (float10)iVar4;
          fVar7 = extraout_ST1_08;
        }
      }
      else {
        fVar6 = fVar7;
        iVar4 = FUN_00921ea8();
        fVar8 = extraout_ST0_07 - (float10)iVar4;
        fVar7 = extraout_ST1_07;
      }
      *(float *)(in_ECX + 0x168) = (float)fVar8;
      fVar7 = fVar7 * (float10)*(float *)(in_ECX + 0xc4);
      local_8 = (float)fVar7;
      fVar8 = (float10)local_8;
      if (fVar7 < fVar6) {
        if (fVar8 < (float10)-10.0 != (fVar8 == (float10)-10.0)) {
          local_c = FUN_00921ea8();
          fVar8 = extraout_ST0_09 - (float10)local_c;
        }
      }
      else {
        local_c = FUN_00921ea8();
        fVar8 = (float10)local_8 - (float10)local_c;
      }
      *(float *)(in_ECX + 0x16c) = (float)fVar8;
      *(undefined4 *)(in_ECX + 0x148) = *(undefined4 *)(in_ECX + 0xa0);
      *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(in_ECX + 0xa0);
    }
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x60))();
    local_18 = 0.0;
    local_14 = 0.0;
    puVar5 = (undefined4 *)(in_ECX + 0x188);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    local_10 = 0.0;
    *(undefined4 *)(in_ECX + 0x1b8) = 0;
    *(undefined4 *)(in_ECX + 0x1bc) = 0;
    *(undefined4 *)(in_ECX + 0x1c0) = 0;
    FUN_005b9588();
    thunk_FUN_004a30fb();
  }
  return;
}


