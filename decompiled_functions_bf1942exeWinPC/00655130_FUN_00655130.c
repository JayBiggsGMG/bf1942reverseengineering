// Function: FUN_00655130
// Address: 00655130


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00655130(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  short sVar1;
  short sVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uStack_1b0;
  int aiStack_1a8 [3];
  undefined4 uStack_19c;
  int **ppiStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 *puStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_174;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_170;
  float *pfStack_16c;
  undefined4 uStack_168;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_150 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_14c;
  int *piStack_148;
  int iStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_140;
  int iStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_130 [8];
  float fStack_128;
  int iStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [4];
  float fStack_104;
  undefined4 uStack_100;
  float fStack_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [248];
  
  param_1[7] = param_3;
  param_1[9] = param_4;
  *param_1 = param_2;
  param_1[5] = param_6;
  param_1[6] = param_7;
  (**(code **)(*param_2 + 0x68))();
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00804af0();
  iVar10 = (int)pbVar3 * (int)pbVar3;
  param_1[0xe] = (float)(SQRT((float10)_DAT_00918d50) + SQRT((float10)_DAT_00918d50));
  param_1[0xd] = iVar10;
  uStack_168 = 0x6551a6;
  pbStack_14c = pbVar3;
  piVar4 = (int *)FUN_0045baf0();
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piStack_148 = piVar4 + 1;
    *piVar4 = iVar10;
    piVar4 = piStack_148;
    if (-1 < iVar10 + -1) {
      do {
        FUN_00684bc0();
        iVar10 = iVar10 + -1;
        piVar4 = piStack_148;
      } while (iVar10 != 0);
    }
  }
  param_1[0xc] = piVar4;
  pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  if (pbVar3 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
  {
    iStack_124 = (int)pbVar3 * 0x58;
    iStack_144 = 0;
    piStack_148 = (int *)0x0;
    do {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
      iStack_13c = 0;
      fStack_128 = (float)iStack_144 + _DAT_008d6368;
      piVar4 = piStack_148;
      do {
        fStack_104 = (float)iStack_13c + _DAT_008d6368;
        iVar10 = param_1[0xc] + (int)piVar4;
        *(undefined4 *)(iVar10 + 0x50) = 0;
        uStack_168 = 0x3f800000;
        pfStack_16c = &fStack_104;
        uStack_100 = param_3;
        pbStack_170 = pbStack_140;
        fStack_fc = fStack_128;
        uStack_178 = 0x655269;
        pbStack_174 = pbVar3;
        FUN_00684f80();
        uStack_168 = param_10;
        pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x655281;
        pfStack_16c = (float *)iVar10;
        FUN_006545b0();
        if (*(char *)(iVar10 + 0x4c) == '\0') {
          uStack_168 = param_10;
          pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x6552a0;
          pfStack_16c = (float *)iVar10;
          FUN_006546e0();
        }
        pbVar3 = pbVar3 + 1;
        iStack_13c = iStack_13c + 0x100;
        piVar4 = piVar4 + 0x16;
      } while (pbVar3 < pbStack_14c);
      piStack_148 = (int *)((int)piStack_148 + iStack_124);
      pbStack_140 = pbStack_140 + 1;
      iStack_144 = iStack_144 + 0x100;
    } while (pbStack_140 < pbStack_14c);
  }
  uStack_168 = 0x6552fe;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120,"");
  uStack_168 = 0x65530d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_f8,"WaterGeometry1");
  uStack_168 = 0;
  pfStack_16c = (float *)0x0;
  pbStack_170 = abStack_f8;
  pbStack_174 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x655326;
  (**(code **)(*DAT_009a99d4 + 0x14))();
  pbStack_174 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x655330;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
  pbStack_174 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x65533a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_130);
  pbStack_174 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x121;
  if (*(char *)(param_1 + 0x1f) == '\0') {
    uStack_178 = DAT_00959c50;
    iStack_17c = 1;
    puStack_180 = (undefined4 *)0x65537a;
    iVar10 = (**(code **)(*DAT_009a99d4 + 0x1c))();
    if ((int *)param_1[0x12] != (int *)0x0) {
      puStack_180 = (undefined4 *)0x65538b;
      (**(code **)(*(int *)param_1[0x12] + 4))();
      goto LAB_0065538b;
    }
  }
  else {
    uStack_178 = DAT_00959c54;
    iStack_17c = 1;
    puStack_180 = (undefined4 *)0x655359;
    iVar10 = (**(code **)(*DAT_009a99d4 + 0x1c))();
    if ((int *)param_1[0x12] != (int *)0x0) {
      puStack_180 = (undefined4 *)0x65536a;
      (**(code **)(*(int *)param_1[0x12] + 4))();
LAB_0065538b:
      param_1[0x12] = 0;
    }
  }
  piVar4 = param_1 + 0x12;
  puStack_180 = (undefined4 *)0x600;
  *piVar4 = iVar10;
  iStack_184 = 0;
  uStack_188 = 1;
  uVar5 = (**(code **)(*DAT_009a99d4 + 0x20))();
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
    param_1[0x10] = 0;
  }
  param_1[0x10] = uVar5;
  (**(code **)(*DAT_009a99d4 + 0x18))();
  uStack_190 = 0x6553d2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120,"");
  uStack_190 = 0x6553e1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &piStack_148,"LodWaterGeom");
  pbVar3 = abStack_120;
  uStack_190 = 0;
  uStack_194 = 0;
  ppiStack_198 = &piStack_148;
  uStack_19c = 0x6553f8;
  (**(code **)(*DAT_009a99d4 + 0x14))();
  uStack_19c = 0x655402;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffea8);
  uStack_19c = 0x65540c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_130);
  uStack_19c = 0x51;
  if (*(char *)(param_1 + 0x1f) == '\0') {
    aiStack_1a8[2] = DAT_00959c50;
    aiStack_1a8[1] = 1;
    aiStack_1a8[0] = 0x655446;
    uVar5 = (**(code **)(*DAT_009a99d4 + 0x1c))();
    if ((int *)param_1[0x13] == (int *)0x0) goto LAB_00655457;
    aiStack_1a8[0] = 0x655454;
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  else {
    aiStack_1a8[2] = DAT_00959c54;
    aiStack_1a8[1] = 1;
    aiStack_1a8[0] = 0x655429;
    uVar5 = (**(code **)(*DAT_009a99d4 + 0x1c))();
    if ((int *)param_1[0x13] == (int *)0x0) goto LAB_00655457;
    aiStack_1a8[0] = 0x655437;
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  param_1[0x13] = 0;
LAB_00655457:
  aiStack_1a8[0] = 0x180;
  param_1[0x13] = uVar5;
  uVar5 = (**(code **)(*DAT_009a99d4 + 0x20))();
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
    param_1[0x11] = 0;
  }
  param_1[0x11] = uVar5;
  (**(code **)(*DAT_009a99d4 + 0x18))();
  if (*piVar4 != 0) {
    iStack_184 = 0;
    puStack_180 = (undefined4 *)0x0;
    iStack_17c = 0;
    FUN_0056dcd0(0,1);
    if ((iStack_184 == 0) ||
       ((uint)(iStack_17c - iStack_184 >> 2) <= (uint)((int)puStack_180 - iStack_184 >> 2))) {
      FUN_0056dcd0(puStack_180,1);
    }
    else {
      if (puStack_180 != (undefined4 *)0x0) {
        *puStack_180 = DAT_00959c58;
      }
      puStack_180 = puStack_180 + 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_170,"");
    puVar12 = &uStack_188;
    uVar5 = (**(code **)(*DAT_009a99d4 + 0x24))(&pbStack_170);
    if ((int *)param_1[0x14] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x14] + 4))();
      param_1[0x14] = 0;
    }
    param_1[0x14] = uVar5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_178);
    if (param_1[0x14] == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_178,"");
      iVar10 = FUN_005821a0(4,&uStack_178,0,abStack_150);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar10 + 0x40),
                      "could not create waterColor NULL vertexShader");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_178);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150);
    }
    if ((param_1 + 0x10 == (undefined4 *)0x0) || (piVar4 == (int *)0x0)) {
      if (pbVar3 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
        FUN_0045bb60(pbVar3);
      }
      return 0;
    }
    iVar11 = 0;
    aiStack_1a8[0] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    (**(code **)(*(int *)param_1[0x10] + 0xc))(aiStack_1a8,0,0);
    iVar10 = 0;
    uStack_1b0 = 0;
    do {
      uVar6 = 0;
      sVar1 = (short)uStack_1b0 * 0x11;
      do {
        sVar2 = (short)uVar6;
        *(short *)((int)puVar12 + (iVar10 + 1) * 2 + -2) = sVar2 + 0x12 + sVar1;
        sVar9 = sVar2 + 1 + sVar1;
        *(short *)((int)puVar12 + (iVar10 + 1) * 2) = sVar9;
        sVar8 = sVar2 + 0x11 + sVar1;
        *(short *)((int)puVar12 + (iVar10 + 2) * 2) = sVar8;
        *(short *)((int)puVar12 + (iVar10 + 3) * 2) = sVar8;
        *(short *)((int)puVar12 + (iVar10 + 4) * 2) = sVar9;
        *(short *)((int)puVar12 + (iVar10 + 5) * 2) = sVar2 + sVar1;
        iVar10 = iVar10 + 6;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x10);
      uStack_1b0 = uStack_1b0 + 1;
    } while (uStack_1b0 < 0x10);
    param_1[10] = iVar10;
    (**(code **)(*(int *)param_1[0x10] + 0x10))();
    (**(code **)(*(int *)param_1[0x11] + 0xc))(&stack0xfffffe4c,0,0);
    iVar10 = 0;
    uVar6 = 0;
    do {
      uVar7 = 0;
      sVar1 = (short)uVar6 * 9;
      do {
        sVar2 = (short)uVar7;
        *(short *)(iVar11 + -2 + (iVar10 + 1) * 2) = sVar2 + 10 + sVar1;
        sVar9 = sVar2 + 1 + sVar1;
        *(short *)(iVar11 + (iVar10 + 1) * 2) = sVar9;
        sVar8 = sVar2 + 9 + sVar1;
        *(short *)(iVar11 + (iVar10 + 2) * 2) = sVar8;
        *(short *)(iVar11 + (iVar10 + 3) * 2) = sVar8;
        *(short *)(iVar11 + (iVar10 + 4) * 2) = sVar9;
        *(short *)(iVar11 + (iVar10 + 5) * 2) = sVar2 + sVar1;
        iVar10 = iVar10 + 6;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 8);
      uVar6 = uVar6 + 1;
    } while (uVar6 < 8);
    param_1[0xb] = iVar10;
    (**(code **)(*(int *)param_1[0x11] + 0x10))();
    uVar5 = 0x2f;
    (**(code **)(*(int *)*param_1 + 0x20))(0x2f);
    FUN_005811a0(uVar5);
    iVar10 = *DAT_009a99dc;
    uVar5 = std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&uStack_190,(char *)&pbStack_14c);
    uVar5 = (**(code **)(iVar10 + 0xc))(uVar5);
    if ((int *)param_1[0xf] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xf] + 4))();
      param_1[0xf] = 0;
    }
    param_1[0xf] = uVar5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_194);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150);
    if (aiStack_1a8[0] != 0) {
      FUN_0045bb60(aiStack_1a8[0]);
    }
  }
  return 1;
}


