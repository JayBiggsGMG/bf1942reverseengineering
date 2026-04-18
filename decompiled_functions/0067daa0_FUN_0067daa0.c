// Function: FUN_0067daa0
// Address: 0067daa0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0067daa0(int param_1,int *param_2)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  char extraout_AL;
  char cVar6;
  int iVar7;
  uint3 extraout_var;
  undefined4 *puVar8;
  undefined4 uVar9;
  float *pfVar10;
  float unaff_EBX;
  float unaff_EBP;
  float *pfVar11;
  undefined4 *puVar12;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  uint uStack_70;
  float afStack_50 [17];
  uint uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  uStack_70 = 0x67dab5;
  iVar7 = (**(code **)(*param_2 + 0x5c))();
  afStack_50[0] = *(float *)(iVar7 + 0x30);
  afStack_50[1] = *(float *)(iVar7 + 0x34);
  afStack_50[2] = *(float *)(iVar7 + 0x38);
  iVar7 = *(int *)(param_1 + 0x9c);
  fVar1 = afStack_50[0] - *(float *)(iVar7 + 0x30);
  fVar5 = afStack_50[1] - *(float *)(iVar7 + 0x34);
  fVar4 = afStack_50[2] - *(float *)(iVar7 + 0x38);
  fVar4 = fVar1 * fVar1 + fVar5 * fVar5 + fVar4 * fVar4;
  uStack_70 = 0x67db0c;
  fVar14 = (float10)(**(code **)(*param_2 + 0x20))();
  uStack_70 = 0x67db1b;
  fVar15 = (float10)(**(code **)(*DAT_009a9464 + 0x4c))();
  fVar1 = (float)(fVar15 * (float10)(float)fVar14 *
                 (float10)(float)(fVar15 * (float10)(float)fVar14));
  if (fVar4 < fVar1 != (fVar4 == fVar1)) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x18) + 0x170);
    uStack_70 = 0x67db56;
    uStack_70 = (**(code **)(*DAT_009a9464 + 0x3c))();
    if (((char)uStack_70 == '\0') ||
       (uStack_70 = *(uint *)(param_1 + 0x18), *(char *)(uStack_70 + 0x175) == '\0')) {
      uStack_70 = uStack_70 & 0xffffff00;
    }
    else {
      uStack_70 = CONCAT31((int3)(uStack_70 >> 8),1);
    }
    (**(code **)(*piVar2 + 0x3c))();
    (**(code **)(*DAT_009a9464 + 0x44))();
    if ((extraout_AL == '\0') || (*(char *)(*(int *)(param_1 + 0x18) + 0x174) == '\0')) {
      iVar7 = (uint)extraout_var << 8;
    }
    else {
      iVar7 = CONCAT31(extraout_var,1);
    }
    (**(code **)(*piVar2 + 0x44))(iVar7);
    puVar8 = (undefined4 *)FUN_0067cce0(*(undefined4 *)(param_1 + 0x9c),param_1 + 0x88);
    puVar12 = (undefined4 *)(param_1 + 0xa0);
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar12 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar12 = puVar12 + 1;
    }
    fVar14 = (float10)(**(code **)(*DAT_009a9464 + 0x54))();
    fStack_4 = (float)(((float10)unaff_EBP - (float10)unaff_EBX) /
                      (fVar14 * (float10)fStack_4 * fVar14 * (float10)fStack_4));
    if (_DAT_008c41ac <= fStack_4) {
      if (_DAT_008c53c8 < fStack_4) {
        fStack_4 = 1.0;
      }
    }
    else {
      fStack_4 = 0.0;
    }
    iVar7 = **(int **)(param_1 + 0x174);
    fVar14 = (float10)(**(code **)(*DAT_009a9464 + 0x24))(fVar1,fStack_4);
    (**(code **)(iVar7 + 4))((float)fVar14);
    uStack_70 = param_1 + 0xa0;
    uVar9 = FUN_0067ce30();
    FUN_0056f270(uVar9);
  }
  uStack_70 = 0x67dc5d;
  FUN_006038c0();
  uStack_70 = 0;
  (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x198));
  (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x19c),0);
  FUN_0045fce0();
  FUN_005b84e0(*(undefined4 *)(param_1 + 0x164));
  iVar7 = *(int *)(*(int *)(param_1 + 0x18) + 0x34);
  if ((iVar7 != 0) &&
     (uStack_c = (*(int *)(*(int *)(param_1 + 0x18) + 0x38) - iVar7) / 0x28, uStack_c != 0)) {
    if (*(char *)(param_1 + 0x167) == -1) {
      FUN_0067c830(1,uStack_8,0);
    }
    else {
      FUN_0045fea0();
      FUN_0067c830(1,uStack_8,0);
      FUN_0045fea0();
    }
  }
  (**(code **)(*param_2 + 0x5c))();
  iVar7 = *(int *)(param_1 + 0x18);
  uVar3 = *(uint *)(iVar7 + 0x100);
  FUN_0067d0d0(&stack0xffffffa0);
  uStack_c = uVar3;
  uStack_c = FUN_00804af0();
  if (uVar3 <= uStack_c) {
    uStack_c = uVar3 - 1;
  }
  if ((*(int *)(iVar7 + 0x24) != 0) &&
     ((*(int *)(iVar7 + 0x28) - *(int *)(iVar7 + 0x24)) / 0x28 != 0)) {
    FUN_00460750();
    FUN_0045fea0();
    FUN_00570590();
    FUN_0045fe30();
    FUN_0067c830(0,uStack_8,uStack_c);
    FUN_0045fe30();
    FUN_00570590();
    FUN_0045fea0();
    FUN_00460750();
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0x18) + 0x44);
  if (((iVar7 != 0) && ((*(int *)(*(int *)(param_1 + 0x18) + 0x48) - iVar7) / 0x28 != 0)) &&
     (cVar6 = (**(code **)(*DAT_009a9464 + 0x34))(), cVar6 != '\0')) {
    if ((_DAT_00a5b388 & 1) == 0) {
      _DAT_00a5b388 = _DAT_00a5b388 | 1;
    }
    DAT_00a5b298 = 0x3f800000;
    DAT_00a5b29c = 0;
    _DAT_00a5b2a0 = 0;
    _DAT_00a5b2a4 = 0;
    _DAT_00a5b2a8 = 0;
    _DAT_00a5b2ac = 0x3f800000;
    _DAT_00a5b2b0 = 0;
    _DAT_00a5b2b4 = 0;
    _DAT_00a5b2b8 = 0;
    _DAT_00a5b2bc = 0;
    _DAT_00a5b2c0 = 0x3f800000;
    _DAT_00a5b2c4 = 0;
    _DAT_00a5b2c8 = 0;
    _DAT_00a5b2cc = 0;
    _DAT_00a5b2d0 = 0;
    _DAT_00a5b2d4 = 0x3f800000;
    uVar9 = (**(code **)(*param_2 + 0x60))();
    FUN_0056f270(param_1 + 0xa0,uVar9);
    pfVar10 = (float *)&DAT_00a5b298;
    pfVar11 = afStack_50;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar11 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      pfVar11 = pfVar11 + 1;
    }
    FUN_005ad4f0(afStack_50);
    pfVar10 = (float *)(**(code **)(*param_2 + 100))();
    pfVar11 = pfVar10;
    pfVar13 = (float *)&DAT_00a5b2d8;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar13 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar13 = pfVar13 + 1;
    }
    pfVar11 = afStack_50;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar11 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      pfVar11 = pfVar11 + 1;
    }
    FUN_005ad4f0(afStack_50);
    _DAT_00a5b318 = *(undefined4 *)(param_1 + 0x88);
    _DAT_00a5b320 = *(undefined4 *)(param_1 + 0x90);
    _DAT_00a5b31c = *(undefined4 *)(param_1 + 0x8c);
    _DAT_00a5b324 = 0;
    _DAT_00a5b328 = *(undefined4 *)(param_1 + 0x138);
    _DAT_00a5b32c = *(undefined4 *)(param_1 + 0x13c);
    _DAT_00a5b330 = *(undefined4 *)(param_1 + 0x140);
    _DAT_00a5b334 = *(undefined4 *)(param_1 + 0x144);
    _DAT_00a5b338 = *(undefined4 *)(param_1 + 0x148);
    _DAT_00a5b33c = *(undefined4 *)(param_1 + 0x14c);
    _DAT_00a5b340 = *(undefined4 *)(param_1 + 0x150);
    _DAT_00a5b344 = *(undefined4 *)(param_1 + 0x154);
    if (fStack_4._0_1_ == '\0') {
      puVar8 = (undefined4 *)FUN_005adc70(0x3f800000);
      _DAT_00a5b354 = puVar8[3];
      _DAT_00a5b350 = puVar8[2];
      _DAT_00a5b348 = *puVar8;
      _DAT_00a5b34c = puVar8[1];
      puVar8 = (undefined4 *)FUN_005adc70(0x3f800000);
      _DAT_00a5b364 = puVar8[3];
      _DAT_00a5b360 = puVar8[2];
      _DAT_00a5b358 = *puVar8;
      _DAT_00a5b35c = puVar8[1];
    }
    else {
      _DAT_00a5b348 = 0x3f800000;
      _DAT_00a5b34c = 0x3f800000;
      _DAT_00a5b350 = 0x3f800000;
      _DAT_00a5b354 = 0x3f800000;
      _DAT_00a5b358 = 0x3f800000;
      _DAT_00a5b35c = 0x3f800000;
      _DAT_00a5b360 = 0x3f800000;
      _DAT_00a5b364 = 0x3f800000;
    }
    _DAT_00a5b368 = *(undefined4 *)(param_1 + 0x74);
    _DAT_00a5b36c = *(undefined4 *)(param_1 + 0x78);
    _DAT_00a5b370 = *(undefined4 *)(param_1 + 0x7c);
    _DAT_00a5b374 = *(undefined4 *)(param_1 + 0x80);
    _DAT_00a5b378 = 0x3f800000;
    _DAT_00a5b37c = 0;
    _DAT_00a5b380 = 0x3f000000;
    _DAT_00a5b384 = 0x3f800000;
    (**(code **)(*DAT_009c0184 + 0x13c))(DAT_009c0184,0,&DAT_00a5b298,0xf);
    if (DAT_009c9c48 == '\0') {
      FUN_006045f0();
    }
    else {
      uStack_70 = DAT_009c9c4c;
      (**(code **)(*DAT_009c0184 + 0x13c))(DAT_009c0184,0xf,&uStack_70,1);
      FUN_006045f0();
      FUN_004602b0();
    }
    FUN_00570630();
    (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x198),0);
    (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x19c),0);
    FUN_00570590();
    FUN_0045fe30();
    FUN_0045fea0();
    FUN_005b8360();
    FUN_005b83e0();
    FUN_0067c830(2,uStack_8,uStack_c);
    FUN_00570630();
    FUN_00570590();
    FUN_0045fea0();
    FUN_0045fe30();
  }
  FUN_00603900();
  return;
}


