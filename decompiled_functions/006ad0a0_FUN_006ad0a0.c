// Function: FUN_006ad0a0
// Address: 006ad0a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_006ad0a0(int param_1,float param_2,int param_3,int *param_4)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar10;
  int *piVar11;
  undefined4 *puVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar13;
  int *piVar14;
  int *piVar15;
  ushort *puVar16;
  int *piVar17;
  undefined4 uVar18;
  float unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  undefined4 *puVar19;
  float10 fVar20;
  float *unaff_retaddr;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_264 [4];
  undefined4 uStack_260;
  undefined1 *puStack_25c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_258;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_23c;
  float *pfStack_22c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  undefined4 uStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  float fStack_1cc;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_1c8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a4 [32];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_184 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_180 [12];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_174 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_168 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_164 [40];
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined4 auStack_11c [4];
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_d8 [24];
  undefined4 auStack_c0 [23];
  undefined1 auStack_64 [56];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  int *piStack_18;
  float *pfStack_14;
  int *piStack_c;
  int iStack_4;
  
  if (param_4 == (int *)0x0) {
LAB_006aeeac:
    return (float10)_DAT_008c41ac;
  }
  if (*(char *)(param_1 + 0x17d) == '\0') {
    FUN_006acbc0();
    *(undefined1 *)(param_1 + 0x17d) = 1;
  }
  *(undefined1 *)(param_1 + 0x1bc) = 0;
  if ((*(int *)(param_1 + 0x6dc) == 2) || (*(int *)(param_1 + 0x6dc) == 3)) {
    *(undefined4 *)(param_1 + 600) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 600) = 2;
  }
  iVar9 = *(int *)(*(int *)(DAT_00a5c630 + 0x38) + 0x4c);
  if ((*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) != '\0') &&
     (((iVar9 == 5 || (iVar9 == 4)) || (iVar9 == 6)))) {
    FUN_006ac560();
    fVar20 = (float10)_DAT_008c41ac;
    *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x4c) = 6;
    *(undefined4 *)(param_1 + 0x100) = 3;
    return fVar20;
  }
  if (((DAT_0095f8d4 != (int *)0x0) && (iVar8 = (**(code **)(*DAT_0095f8d4 + 0x74))(), iVar8 == 2))
     || (*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) != '\0')) {
    FUN_006ac560();
    FUN_006c5760();
    FUN_006c55f0();
    FUN_006aaaa0();
    return (float10)_DAT_008c41ac;
  }
  if (((iVar9 == 2) || (iVar9 == 4)) || (iVar9 == 5)) {
    *(undefined4 *)(DAT_00a5f1a8[0xe] + 8) = 0;
    *(undefined4 *)(param_1 + 0x100) = 3;
    FUN_006ac560();
    FUN_006a62a0();
    iVar9 = (**(code **)(*DAT_0095f8d4 + 0x84))();
    if (iVar9 == 2) {
      fVar20 = (float10)_DAT_008c41ac;
      *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x1c) + 0xbc) = 2;
      return fVar20;
    }
    iVar9 = (**(code **)(*DAT_0095f8d4 + 0x84))();
    if (iVar9 == 1) {
      fVar20 = (float10)_DAT_008c41ac;
      *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x1c) + 0xbc) = 1;
      return fVar20;
    }
    iVar9 = (**(code **)(*DAT_0095f8d4 + 0x84))();
    if (iVar9 == 3) {
      fVar20 = (float10)_DAT_008c41ac;
      *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x1c) + 0xbc) = 3;
      return fVar20;
    }
    iVar9 = (**(code **)(*DAT_0095f8d4 + 0x84))();
    if (iVar9 == 4) {
      fVar20 = (float10)_DAT_008c41ac;
      *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x1c) + 0xbc) = 4;
      return fVar20;
    }
    iVar9 = *(int *)(DAT_00a5c630 + 0x1c);
    uVar18 = (**(code **)(*DAT_0095f8d4 + 0x84))();
    *(undefined4 *)(iVar9 + 0xbc) = uVar18;
    goto LAB_006aeeac;
  }
  if ((DAT_0095f8d4 == (int *)0x0) || (iVar9 = (**(code **)(*DAT_0095f8d4 + 0x74))(), iVar9 != 3)) {
    *(undefined4 *)(DAT_00a5f1a8[0xe] + 8) = 0;
    *(undefined4 *)(param_1 + 0x100) = 1;
    *(undefined1 *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb6) = 0;
    FUN_006a5da0();
    iVar9 = *(int *)(DAT_00a5c630 + 0x14);
    if (*(int *)(iVar9 + 0x1c) != -0x40800000) {
      piStack_1f4 = (int *)((float)*(int *)(iVar9 + 0x18) * _DAT_008c409c * *(float *)(iVar9 + 0x1c)
                           );
      fVar20 = (float10)FUN_004428e0();
      if (fVar20 != (float10)(float)piStack_1f4) {
        FUN_004427f0();
      }
    }
    if (*(char *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2c) != '\0') {
      iVar9 = (**(code **)(*DAT_0095f8d4 + 0x84))();
      if ((iVar9 == 2) || (iVar9 = (**(code **)(*DAT_0095f8d4 + 0x84))(), iVar9 == 4)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffdb4,"TOOLTIP_ENTER_GAME");
        FUN_006cee60();
      }
      FUN_006cfa40();
      pfStack_22c = (float *)0x0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffdb4,"TOOLTIP_RESPAWN");
      FUN_006cf580();
    }
  }
  else {
    *(undefined1 *)(DAT_00a5f1a8[0xe] + 0x54) = 0;
    *(undefined4 *)(DAT_00a5f1a8[0xe] + 0x58) = 0;
    *(undefined1 *)(DAT_00a5f1a8[0xe] + 0x5c) = 0;
    *(undefined4 *)(DAT_00a5f1a8[0xe] + 8) = 0;
    *(undefined1 *)(DAT_00973ab8 + 1999) = 1;
    *(undefined4 *)(param_1 + 0x100) = 1;
  }
  cVar5 = FUN_0045d030();
  if (cVar5 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_23c,"Default");
    FUN_007f9830();
  }
  if ((DAT_0095f8d4 == (int *)0x0) || (iVar9 = (**(code **)(*DAT_0095f8d4 + 0x74))(), iVar9 != 4)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_23c,"Default");
    FUN_007f9830();
    FUN_006a7e30();
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_23c,"Default");
    FUN_007f9830();
    FUN_006a8740();
  }
  if ((*(char *)(param_1 + 0xec) == '\0') &&
     ((*(int *)(param_1 + 0x6dc) == 2 || (*(int *)(param_1 + 0x6dc) == 3)))) {
    iVar9 = (**(code **)(*DAT_0097d76c + 0x58))();
    iVar8 = (**(code **)(*DAT_0095f8d4 + 0x100))();
    if (iVar8 - iVar9 < 1) {
      *(undefined4 *)(param_1 + 0xf0) = 0x40c00000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1ac,"INFO_MESSAGE_GAME_IS_RESTARTING");
      pbStack_23c = abStack_1ac;
      FUN_005815b0();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6ad509;
      FUN_006a7d80();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
      *(undefined1 *)(param_1 + 0xec) = 1;
    }
    else {
      pfStack_22c = (float *)0x6ad44e;
      FUN_00580eb0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_168,"INFO_MESSAGE_GAME_NOT_STARTED");
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    FUN_0045d1a0();
      pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_005815b0();
      std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)&stack0xfffffdc8,pbVar10);
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6ad4a5;
      FUN_006a7d80();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_184);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_1c8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_168);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
    }
  }
  if (((_DAT_008c41ac < *(float *)(param_1 + 0xf0)) &&
      (param_2 = *(float *)(param_1 + 0xf0) - param_2, *(float *)(param_1 + 0xf0) = param_2,
      param_2 < _DAT_008c53c8)) && (FUN_006a7dd0(), *(char *)(DAT_00a5f1a8[0xc] + 0x82) != '\0')) {
    FUN_006cce20();
    *(undefined1 *)(DAT_00a5f1a8[0xc] + 0x82) = 0;
  }
  *(undefined1 *)(param_1 + 0x374) = 0;
  *(undefined1 *)(param_1 + 0x36c) = 0;
  if (((char)param_4[0x5c] != '\0') && (*(int *)(DAT_00971eac + 0x3ac) == 1)) {
    if (param_4[0x2b] == 1) {
      *(undefined1 *)(param_1 + 0x374) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x36c) = 1;
    }
  }
  FUN_006e3be0();
  piVar11 = (int *)(**(code **)(*param_4 + 0x38))();
  piStack_1f4 = piVar11;
  iVar9 = (**(code **)(*piVar11 + 0x3c))();
  uStack_1ec = *(undefined4 *)(iVar9 + 0x20);
  uStack_1e8 = *(undefined4 *)(iVar9 + 0x24);
  iStack_1e4 = *(int *)(iVar9 + 0x28);
  puVar12 = (undefined4 *)(**(code **)(*piVar11 + 0x3c))();
  uStack_1e0 = *puVar12;
  uStack_1dc = puVar12[1];
  uStack_1d8 = puVar12[2];
  iVar9 = (**(code **)(*piVar11 + 0x3c))();
  uStack_1d4 = *(undefined4 *)(iVar9 + 0x30);
  uStack_1d0 = *(undefined4 *)(iVar9 + 0x34);
  fStack_1cc = *(float *)(iVar9 + 0x38);
  (**(code **)(*piVar11 + 0x3c))();
  piStack_1f0 = (int *)piVar11[0x13];
  iVar9 = (**(code **)(*piStack_1f0 + 0xc))();
  if (iVar9 == DAT_008dcd10) {
    piVar17 = (int *)piVar11[0x13];
    iVar9 = FUN_004f6ca0();
    if (iVar9 == 0) {
LAB_006ad6b1:
      (**(code **)(*piVar17 + 0xa0))();
    }
    else {
      iVar9 = FUN_004f6ca0();
      if (iVar9 == 1) {
        (**(code **)(*piVar17 + 0xa8))();
      }
      else {
        iVar9 = FUN_004f6ca0();
        if (iVar9 != 2) goto LAB_006ad6b1;
        (**(code **)(*piVar17 + 0xb0))();
      }
    }
    pfStack_22c = (float *)0x6ad6d3;
    FUN_006e9430();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &fStack_1cc);
    if ((*(byte *)((int)piVar11 + 0x416) >> 4 & 1) == 0) {
      *(undefined1 *)(DAT_00a5f1a8[0x11] + 0xc) = 0;
    }
    else {
      *(undefined1 *)(DAT_00a5f1a8[0x11] + 0xc) = 1;
    }
    if (*(char *)(param_3 + 0xa9) != '\0') {
      FUN_006c5800();
      FUN_006c57e0();
      pfStack_22c = (float *)0x6ad73b;
      FUN_006c55f0();
    }
    (**(code **)(*(int *)DAT_00a5f1a8[2] + 0x18))();
    *(undefined4 *)(DAT_00a5f1a8[0xb] + 0x20) = 0;
  }
  else {
    FUN_006e9570();
  }
  if ((param_4[0x26] != 0) &&
     (iVar9 = (**(code **)(**(int **)(param_4[0x26] + 0x4c) + 0xc))(), iVar9 == DAT_008dcd10)) {
    piVar17 = (int *)param_4[0x26];
    *(int *)(DAT_00a5f1a8[0xc] + 0x88) = piVar17[0x9a];
    iVar9 = *DAT_0097d764;
    (**(code **)(*piVar17 + 0x100))();
    iVar9 = (**(code **)(iVar9 + 0x20))();
    if ((iVar9 != 0) && (*(int *)(iVar9 + 0x4c) != 0)) {
      fStack_1fc = (float)DAT_00a5f1a8[2];
      FUN_006ac780();
      FUN_006ac760();
      FUN_006e94b0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 abStack_1c8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 abStack_184);
      FUN_006ad080();
      FUN_006d4c20();
      FUN_0044e040();
    }
    pbVar13 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_006ac7a0();
    bVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (pbVar13);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               abStack_1c8);
    if (bVar6) {
      (**(code **)(*(int *)piVar17[0x13] + 0xa0))();
      FUN_006e9430();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 abStack_1c8);
    }
  }
  if ((*(char *)(DAT_00a5f1a8[0xc] + 0x90) != '\0') && (cVar5 = FUN_006cd760(), cVar5 == '\0')) {
    FUN_006ccb80();
  }
  (**(code **)(*param_4 + 0x44))();
  FUN_0079ad90();
  FUN_00467dd0();
  fStack_200 = fStack_1cc;
  cVar5 = (**(code **)(*DAT_0095f8d4 + 0xbc))();
  if (cVar5 == '\0') {
    fStack_1fc = (float)FUN_00442640();
    fStack_208 = _DAT_008c53c8 / (float)(int)fStack_1fc;
    FUN_00442640();
  }
  else {
    pfStack_22c = &fStack_200;
    fStack_200 = 0.0;
    fStack_208 = 0.0;
    fStack_204 = 0.0;
    (**(code **)(*DAT_0095f8d4 + 0xc4))();
    unaff_ESI = (int *)(_DAT_008c53c8 / (float)unaff_ESI);
  }
  fpatan((float10)*unaff_retaddr,(float10)unaff_retaddr[2]);
  pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6ada14;
  FUN_00467810();
  FUN_00467830();
  FUN_00467920();
  FUN_00467960();
  FUN_00468fb0();
  iVar9 = DAT_00a5f1a8[0x11];
  uVar7 = FUN_00467980();
  *(undefined1 *)(iVar9 + 10) = uVar7;
  (**(code **)(*piVar11 + 0x34))();
  pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                auStack_64;
  FUN_006acdb0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffdb8,abStack_2c);
  FUN_006e35a0();
  piVar17 = *(int **)(iStack_4 + 0x98);
  piVar14 = (int *)(**(code **)(*piVar17 + 0x24))();
  if (piVar14 == (int *)0x0) {
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x3f800000;
  }
  else {
    (**(code **)(*piVar14 + 0x14))();
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6adb63;
    fVar20 = (float10)(**(code **)(*piVar14 + 0x1c))();
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (float)fVar20;
  }
  FUN_006e9550();
  if (*(char *)((int)piStack_c + 0xa9) == '\0') {
    *(undefined1 *)(DAT_00a5f1a8[0xc] + 0x83) = 0;
    (**(code **)(*(int *)DAT_00a5f1a8[3] + 0x14))();
    (**(code **)(*(int *)DAT_00a5f1a8[2] + 0x14))();
    (**(code **)(*(int *)DAT_00a5f1a8[9] + 0x14))();
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6adbdf;
    FUN_006a9750();
    if ((DAT_0095f8d4 == (int *)0x0) || (iVar9 = (**(code **)(*DAT_0095f8d4 + 0x74))(), iVar9 != 3))
    {
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6adc2d;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c4,"TIME_TO_SPAWN");
      FUN_00804af0();
    }
    else {
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6adc02;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c4,"TIME_TO_START");
      FUN_00804af0();
    }
    pbStack_258 = abStack_1c4;
    puStack_25c = &stack0xfffffdac;
    uStack_260 = 0x6adc51;
    FUN_005815b0();
    pbStack_258 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6adc58;
    FUN_006a7830();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
    FUN_006c5760();
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    FUN_006c55f0();
    (**(code **)(*(int *)DAT_00a5f1a8[0xb] + 0x14))();
    if (*(char *)(param_1 + 0xf9) != '\0') {
      *(undefined1 *)(DAT_00a5f1a8[0xc] + 0x24) = 1;
      *(undefined4 *)(DAT_00a5f1a8[0xc] + 0x20) = 0x40a00000;
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6adcbf;
      FUN_006a9790();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6adccc;
      FUN_00442a90();
      *(undefined4 *)(DAT_00971eac + 0x170) = 0;
      *(undefined1 *)(param_1 + 0xf9) = 0;
    }
    piVar14 = piStack_c;
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  piStack_c;
    FUN_006cd610();
    if ((piVar14[0x29] == 0) || (*(int *)(piVar14[0x29] + 0x188) == -1)) {
LAB_006adeec:
      *(undefined1 *)(param_1 + 0x3fc) = 0;
    }
    else {
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6add23;
      piVar14 = (int *)(**(code **)(*DAT_0097d76c + 0x18))();
      if (piVar14 == (int *)0x0) goto LAB_006adeec;
      *(undefined1 *)(param_1 + 0x3fc) = 1;
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0xc4a4;
      piVar15 = (int *)(**(code **)(*(int *)piVar14[0x26] + 0x24))();
      if (piVar15 != (int *)0x0) {
        (**(code **)(*piVar15 + 0x1c))();
        (**(code **)(*piVar15 + 0x14))();
        pfStack_22c = (float *)FUN_00804af0();
      }
      FUN_00580eb0();
      pbVar13 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (**(code **)(*piVar14 + 0x18))();
      std::operator+(abStack_1a4,pbVar13);
      pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_0045d1a0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(param_1 + 0x404),pbVar10);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&uStack_1e8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a4);
      iVar9 = **(int **)(param_1 + 0x420);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(param_1 + 0x404));
      (**(code **)(iVar9 + 0x50))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_1d4,"DEATH_CAMERA_TOGGLE");
      FUN_005815b0();
      puVar16 = (ushort *)FUN_006ac7c0();
      pbStack_258 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6ade64;
      pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                   *)abStack_1ac,puVar16);
      pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                   *)&piStack_1f0,pbVar10);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(param_1 + 0x424),pbVar10);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&piStack_1f0);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)abStack_1ac);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_d8);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_174);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_1d4);
      iVar9 = **(int **)(param_1 + 0x440);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(param_1 + 0x424));
      (**(code **)(iVar9 + 0x50))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_180);
    }
  }
  else {
    *(undefined1 *)(DAT_00a5f1a8[0xc] + 0x83) = 1;
    *(undefined1 *)(param_1 + 0x3fc) = 0;
    (**(code **)(*(int *)DAT_00a5f1a8[0xb] + 0x10))();
    if (*(char *)(param_1 + 0xf9) == '\0') {
      *(undefined1 *)(DAT_00a5f1a8[0xc] + 0x24) = 0;
      FUN_006a9740();
      FUN_006a8950();
      *(undefined1 *)(param_1 + 0x194) = 0;
      *(undefined4 *)(DAT_00a5f1a8[0xc] + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x650) = 0;
      *(undefined1 *)(DAT_00a5f1a8[0xc] + 0x25) = 0;
      *(undefined4 *)(DAT_00971eac + 0x208) = 1;
      if (*(char *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2d) == '\0') goto LAB_006ae369;
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      FUN_006cfa40();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x1;
      FUN_006cfa40();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x2;
      FUN_006cfa40();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_264,"TOOLTIP_INTERFACE");
      FUN_006cf580(1);
      switch(*(undefined4 *)(DAT_00a5f1a8[0xc] + 0x88)) {
      case 0:
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x1;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_264,"TOOLTIP_SOLDIER_SCOUT");
        uVar18 = 2;
        break;
      case 1:
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x1;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_264,"TOOLTIP_SOLDIER_ASSAULT");
        uVar18 = 3;
        break;
      case 2:
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x1;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_264,"TOOLTIP_SOLDIER_AT");
        uVar18 = 4;
        break;
      case 3:
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x1;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_264,"TOOLTIP_SOLDIER_MEDIC");
        uVar18 = 5;
        break;
      case 4:
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x1;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x5;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_264,"TOOLTIP_SOLDIER_ENGINEER");
        uVar18 = 6;
        break;
      case 5:
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x1;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3;
        FUN_006cfa40();
        pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_264,"TOOLTIP_ROCKETPACK");
        uVar18 = 0x37;
        break;
      default:
        goto switchD_006ae007_default;
      }
      FUN_006cf580(uVar18);
switchD_006ae007_default:
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      FUN_006cfa40();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x1;
      FUN_006cfa40();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x2;
      FUN_006cfa40();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x3;
      FUN_006cfa40();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x4;
      FUN_006cfa40();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x5;
      FUN_006cfa40();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6;
      FUN_006cfa40();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7;
      FUN_006cfa40();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_264,"TOOLTIP_COMMUNICATION");
      FUN_006cf580(0x16);
    }
LAB_006ae369:
    *(undefined1 *)(DAT_00a5f1a8[0xc] + 0x81) = 0;
    *(undefined1 *)(param_1 + 0xf9) = 1;
  }
  FUN_006d26c0();
  piVar14 = (int *)(**(code **)(*piStack_c + 0x34))();
  (**(code **)(*piVar14 + 0x14))();
  pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6ae3c3;
  FUN_006a97b0();
  if (piVar11 == unaff_EBP) goto LAB_006aeb59;
  pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0xc4a4;
  piVar14 = (int *)(**(code **)(*piVar11 + 0x24))();
  if (piVar14 == (int *)0x0) {
    piVar14 = (int *)FUN_00508de0();
    piVar14 = (int *)(**(code **)(*piVar14 + 0x24))();
    if (piVar14 != (int *)0x0) goto LAB_006ae402;
  }
  else {
LAB_006ae402:
    fVar20 = (float10)(**(code **)(*piVar14 + 0x2c))();
    pfStack_22c = (float *)(float)fVar20;
    iVar9 = DAT_00a5f1a8[3];
    fVar20 = (float10)(**(code **)(*piVar14 + 0x1c))();
    *(float *)(iVar9 + 0x30) = (float)(fVar20 - (float10)(float)pfStack_22c);
    fVar20 = (float10)(**(code **)(*piVar14 + 0x14))();
    *(float *)(iVar9 + 0x34) = (float)(fVar20 - (float10)(float)pfStack_22c);
  }
  pfVar3 = pfStack_22c;
  piVar11 = (int *)(**(code **)(*piVar11 + 8))();
  if (piVar11 != (int *)0x0) {
    cVar5 = (**(code **)(*piVar11 + 0x60))();
    if (cVar5 != '\0') {
      FUN_006eaa40();
    }
    piVar14 = (int *)(**(code **)(*unaff_EBP + 8))();
    if (piVar14 != (int *)0x0) {
      uVar2 = (uint)pfStack_22c >> 8;
      pfStack_22c = (float *)(uVar2 << 8);
      pfVar4 = pfStack_22c;
      pfStack_22c._1_3_ = SUB43(pfVar3,1);
      if ((((*(char *)(DAT_00a5f1a8[0xc] + 0x1c) == '\0') && (*(int *)(DAT_00a5f1a8[0xe] + 8) == 0))
          && (*(char *)(DAT_00a5f1a8[0xf] + 0x3c) == '\0')) &&
         (*(char *)(DAT_00a5f1a8[0x10] + 10) == '\0')) {
        iVar9 = (**(code **)(*piVar14 + 0x78))();
        if ((iVar9 == 0) || (iVar9 = (**(code **)(*piVar14 + 0x78))(), iVar9 == 1)) {
          uVar7 = FUN_006c5820();
          pfStack_22c = (float *)CONCAT31(pfStack_22c._1_3_,uVar7);
          FUN_006c5840();
          iVar9 = (**(code **)(*piVar14 + 0x78))();
          pfVar4 = pfStack_22c;
          if (iVar9 == 1) {
            *(undefined4 *)(DAT_00a5f1a8[0xb] + 0x20) = 3;
          }
          else {
            *(undefined4 *)(DAT_00a5f1a8[0xb] + 0x20) = 1;
          }
        }
        else {
          iVar9 = (**(code **)(*piVar14 + 0x78))();
          if (iVar9 == 2) {
            uVar7 = FUN_006c5790();
            pfStack_22c = (float *)CONCAT31(pfStack_22c._1_3_,uVar7);
            FUN_006c57b0();
            *(undefined4 *)(DAT_00a5f1a8[0xb] + 0x20) = 2;
            pfVar4 = pfStack_22c;
          }
        }
      }
      else {
        pfStack_22c = (float *)(uVar2 << 8);
        FUN_006c5760();
        pfVar4 = pfStack_22c;
      }
      pfStack_22c = pfVar4;
      piVar15 = (int *)(**(code **)(*piStack_18 + 0x34))();
      iVar9 = (**(code **)(*piVar15 + 0x14))();
      if ((iVar9 == 3) && (cVar5 = (**(code **)(*piVar14 + 0x60))(), cVar5 != '\0')) {
        cVar5 = '\x01';
      }
      else {
        cVar5 = '\0';
      }
      *(char *)(DAT_00a5f1a8[3] + 0xac) = cVar5;
      if (cVar5 != '\0') {
        fVar20 = (float10)fpatan(-((float10)fStack_200 * (float10)pfStack_14[1] +
                                  (float10)fStack_1fc * (float10)pfStack_14[2] +
                                  (float10)fStack_204 * (float10)*pfStack_14),
                                 (float10)(float)piVar17 * (float10)pfStack_14[1] +
                                 (float10)fStack_208 * (float10)pfStack_14[2] +
                                 (float10)unaff_EBX * (float10)*pfStack_14);
        *(float *)(param_1 + 800) = (float)-fVar20;
      }
      if (*(char *)((int)piStack_18 + 0xa9) != '\0') {
        FUN_006c55f0();
      }
      if ((*(int *)(DAT_00a5f1a8[0x11] + 0x20) == 0) || (iVar9 != 0x11)) {
        iVar9 = DAT_00a5f1a8[3];
      }
      else {
        FUN_006a97b0();
        (**(code **)(*piVar11 + 0x58))();
        iVar9 = FUN_0075df60();
        if (iVar9 != 0) {
          iVar9 = (**(code **)(*piVar11 + 0x58))();
          piVar11 = (int *)**(undefined4 **)(iVar9 + 4);
          iVar9 = (**(code **)(*piVar11 + 0x3c))();
          fVar1 = *(float *)(iVar9 + 0x20);
          iVar9 = (**(code **)(*piVar11 + 0x3c))();
          fStack_200 = *(float *)(iVar9 + 0x14);
          fStack_1fc = *(float *)(iVar9 + 0x18);
          puVar12 = (undefined4 *)(**(code **)(*piVar11 + 0x3c))();
          uStack_1f8 = *puVar12;
          piStack_1f4 = (int *)puVar12[1];
          piStack_1f0 = (int *)puVar12[2];
          (**(code **)(**(int **)(DAT_00a5f1a8[3] + 0x18) + 0x10))();
          piVar17 = (int *)(**(code **)(*unaff_ESI + 8))();
          piVar17 = (int *)(**(code **)(*piVar17 + 0x3c))();
          piVar17 = (int *)(**(code **)(*piVar17 + 8))();
          puVar12 = (undefined4 *)(**(code **)(*unaff_ESI + 0x3c))();
          puVar19 = auStack_c0;
          for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar19 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar19 = puVar19 + 1;
          }
          FUN_00542290();
          (**(code **)(*piVar17 + 0x3c))();
          FUN_0040d2e0();
          (**(code **)(*piVar11 + 0x3c))();
          FUN_0040d2e0();
          FUN_00406820();
          piVar17 = (int *)FUN_00508de0();
          puVar12 = (undefined4 *)(**(code **)(*piVar17 + 0x3c))();
          puVar19 = auStack_11c;
          for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar19 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar19 = puVar19 + 1;
          }
          pbStack_258 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x6ae7cf;
          FUN_006acb80();
          FUN_0045f1c0();
          if (fStack_10c * (float)unaff_ESI + fStack_108 * 2.38221e-44 + fStack_104 * fVar1 <
              _DAT_008c41ac) {
            FUN_004f70e0();
          }
          pbStack_258 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x6ae864;
          FUN_006acb80();
          FUN_0045f1c0();
          if ((float)unaff_ESI * fStack_13c + fVar1 * fStack_134 + fStack_138 * 2.38221e-44 <
              _DAT_008c41ac) {
            FUN_004f70e0();
          }
          (**(code **)((int)*pfStack_22c + 0xd4))();
          (**(code **)((int)*pfStack_22c + 0xdc))();
          (**(code **)((int)*pfStack_22c + 0xe4))();
          (**(code **)((int)*pfStack_22c + 0xcc))();
          (**(code **)((int)*pfStack_22c + 0xbc))();
          (**(code **)((int)*pfStack_22c + 0xbc))();
          FUN_006ea6a0();
          piVar17 = (int *)FUN_006a69a0();
          if (piVar17 != (int *)0x0) {
            (**(code **)(*unaff_ESI + 0x34))();
            puVar12 = (undefined4 *)(**(code **)(*piVar17 + 0x34))();
            pbStack_258 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)*puVar12;
            puStack_25c = (undefined1 *)0x6aea2b;
            FUN_0045df60();
            (**(code **)(*piVar11 + 0x34))();
            iVar9 = FUN_00440700();
            fStack_1fc = *(float *)(iVar9 + 8);
            fStack_200 = 0.0;
            FUN_0040e2d0();
            FUN_0040e2d0();
            piStack_1f4 = (int *)0x0;
            FUN_0040e2d0();
            FUN_006acb80();
            FUN_0045f1c0();
            FUN_006ea6d0();
          }
          goto LAB_006aeb47;
        }
        iVar9 = DAT_00a5f1a8[3];
      }
      (**(code **)(**(int **)(iVar9 + 0x18) + 0x14))();
    }
  }
LAB_006aeb47:
  (**(code **)(*(int *)DAT_00a5f1a8[3] + 0x18))();
LAB_006aeb59:
  pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6aeb6e;
  iVar9 = FUN_006a9770();
  pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6aeb7c;
  cVar5 = FUN_006a97d0();
  if ((iVar9 != 0) && (cVar5 == '\0')) {
    (**(code **)(**(int **)(DAT_00a5f1a8[3] + 0x18) + 0x14))();
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6aeba1;
    FUN_006a9750();
  }
  *(int *)(param_1 + 0x26c) = piStack_c[0x73];
  pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6aebca;
  FUN_006d2430();
  if (param_1 != -0x80c) {
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6aebdc;
    FUN_006a8160();
  }
  if (*(char *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2d) != '\0') {
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6aebfb;
    FUN_006ad060();
    if ((*(char *)(DAT_00a6aa20 + 8) == '\0') && (iStack_1e4 != 0)) {
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6aec1d;
      piVar11 = (int *)FUN_004f7910();
      puVar12 = *(undefined4 **)(*piVar11 + 8);
      FUN_004b4d10();
      pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    puVar12[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_264,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (puVar12 + 5));
      FUN_006cee60(*puVar12);
    }
    FUN_0073cc60();
  }
  if (0 < *(int *)(param_1 + 0x1b8)) {
    *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
    *(undefined1 *)(param_1 + 0x194) = 0;
  }
  iVar9 = (**(code **)(*DAT_0095f8d4 + 0x118))();
  if (iVar9 < 1) {
    *(undefined1 *)(param_1 + 0x328) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x328) = 1;
    iVar9 = FUN_00804af0();
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  ((iVar9 - iVar9 % 0x3c) / 0x3c);
    *(int *)(param_1 + 0x334) = iVar9 % 0x3c;
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (param_1 + 0x330) = pbStack_23c;
    pbVar13 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00580eb0();
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6aed04;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x338),pbVar13);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_164);
    iVar9 = **(int **)(param_1 + 0x354);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x338));
    pbStack_23c = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (param_1 + 0x144);
    (**(code **)(iVar9 + 0x54))();
  }
  if (*(char *)(param_1 + 0x3fc) != '\0') {
    pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6aed52;
    FUN_006a97b0();
  }
  pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6aed5f;
  (**(code **)(*DAT_00a5f1a8 + 0x18))();
  fVar1 = *(float *)(param_1 + 800);
  pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6aed75;
  FUN_006ac7e0();
  return (float10)fVar1;
}


