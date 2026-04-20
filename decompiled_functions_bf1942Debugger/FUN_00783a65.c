/*
 * Program: BF1942_r.exe
 * Function: FUN_00783a65
 * Entry: 00783a65
 * Naming: address-based
 */


float10 FUN_00783a65(float param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar12;
  ushort *puVar13;
  undefined4 *puVar14;
  int in_ECX;
  undefined4 *puVar15;
  float10 fVar16;
  float10 fVar17;
  undefined4 uVar18;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_320 [4];
  undefined4 uStack_31c;
  undefined1 *puStack_318;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_314;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2f8;
  char *pcVar19;
  undefined1 local_20c [56];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d4 [28];
  undefined4 local_1b8 [16];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_178 [28];
  undefined4 local_15c [4];
  float local_14c;
  float local_148;
  float local_144;
  float local_fc;
  float local_f8;
  float local_f4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_dc [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  float local_88;
  float local_84;
  float local_80;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  int *local_44;
  float local_40;
  int *local_3c;
  int *local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  int *local_28;
  float local_24;
  float local_20;
  float local_1c;
  int *local_18;
  float local_14;
  float local_10;
  int *local_c;
  int *local_8;
  
  if (param_3 == (int *)0x0) {
LAB_0078565e:
    return (float10)0.0;
  }
  if (*(char *)(in_ECX + 0x17d) == '\0') {
    FUN_00783427();
    *(char *)(in_ECX + 0x17d) = '\x01';
  }
  *(undefined1 *)(in_ECX + 0x1bc) = 0;
  if ((*(int *)(in_ECX + 0x6dc) == 2) || (*(int *)(in_ECX + 0x6dc) == 3)) {
    *(undefined4 *)(in_ECX + 600) = 1;
  }
  else {
    *(undefined4 *)(in_ECX + 600) = 2;
  }
  iVar7 = *(int *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c);
  if ((*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) != '\0') &&
     (((iVar7 == 5 || (iVar7 == 4)) || (iVar7 == 6)))) {
    FUN_00782ccb();
    *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c) = 6;
    *(undefined4 *)(in_ECX + 0x100) = 3;
    goto LAB_0078565e;
  }
  if (((DAT_00c06104 != (int *)0x0) && (iVar6 = (**(code **)(*DAT_00c06104 + 0x74))(), iVar6 == 2))
     || (*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) != '\0')) {
    FUN_00782ccb();
    FUN_0079c118();
    FUN_0079bfe2();
    FUN_007812a7();
    goto LAB_0078565e;
  }
  if (((iVar7 == 2) || (iVar7 == 4)) || (iVar7 == 5)) {
    *(undefined4 *)(DAT_00d0a410[0xe] + 8) = 0;
    *(undefined4 *)(in_ECX + 0x100) = 3;
    FUN_00782ccb();
    FUN_0077c9a4();
    iVar7 = (**(code **)(*DAT_00c06104 + 0x84))();
    uVar18 = 2;
    if (iVar7 != 2) {
      iVar7 = (**(code **)(*DAT_00c06104 + 0x84))();
      uVar18 = 1;
      if (iVar7 != 1) {
        iVar7 = (**(code **)(*DAT_00c06104 + 0x84))();
        if (iVar7 == 3) {
          *(undefined4 *)(*(int *)(DAT_00d07898 + 0x1c) + 0xbc) = 3;
          goto LAB_0078565e;
        }
        iVar7 = (**(code **)(*DAT_00c06104 + 0x84))();
        uVar18 = 4;
        if (iVar7 != 4) {
          iVar7 = *(int *)(DAT_00d07898 + 0x1c);
          uVar18 = (**(code **)(*DAT_00c06104 + 0x84))();
          *(undefined4 *)(iVar7 + 0xbc) = uVar18;
          goto LAB_0078565e;
        }
      }
    }
    *(undefined4 *)(*(int *)(DAT_00d07898 + 0x1c) + 0xbc) = uVar18;
    goto LAB_0078565e;
  }
  if ((DAT_00c06104 == (int *)0x0) || (iVar7 = (**(code **)(*DAT_00c06104 + 0x74))(), iVar7 != 3)) {
    *(undefined4 *)(DAT_00d0a410[0xe] + 8) = 0;
    *(undefined4 *)(in_ECX + 0x100) = 1;
    *(undefined1 *)(*(int *)(DAT_00d07898 + 0x38) + 0xb6) = 0;
    FUN_0077c7a9();
    iVar7 = *(int *)(DAT_00d07898 + 0x14);
    if ((*(float *)(iVar7 + 0x1c) != -1.0) &&
       (iVar6 = *(int *)(iVar7 + 0x18), fVar1 = *(float *)(iVar7 + 0x1c),
       fVar16 = (float10)thunk_FUN_0047180d(), fVar16 != (float10)((float)iVar6 * 0.01 * fVar1))) {
      thunk_FUN_004716fc();
    }
    if (*(char *)(*(int *)(DAT_00d07898 + 0xc) + 0x2c) != '\0') {
      iVar7 = (**(code **)(*DAT_00c06104 + 0x84))();
      if ((iVar7 == 2) || (iVar7 = (**(code **)(*DAT_00c06104 + 0x84))(), iVar7 == 4)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffcf8,"TOOLTIP_ENTER_GAME");
        FUN_007a494f();
      }
      FUN_007a50a4();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffcf8,"TOOLTIP_RESPAWN");
      FUN_007a4e0e();
    }
  }
  else {
    *(undefined1 *)(DAT_00d0a410[0xe] + 0x54) = 0;
    *(undefined4 *)(DAT_00d0a410[0xe] + 0x58) = 0;
    *(undefined1 *)(DAT_00d0a410[0xe] + 0x5c) = 0;
    *(undefined4 *)(DAT_00d0a410[0xe] + 8) = 0;
    *(undefined1 *)(DAT_00c1de90 + 1999) = 1;
    *(undefined4 *)(in_ECX + 0x100) = 1;
  }
  cVar3 = thunk_FUN_00496dae();
  if (cVar3 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2f8,"Default");
    FUN_0090cc95();
  }
  if ((DAT_00c06104 == (int *)0x0) || (iVar7 = (**(code **)(*DAT_00c06104 + 0x74))(), iVar7 != 4)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2f8,"Default");
    FUN_0090cc95();
    FUN_0077ea02();
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2f8,"Default");
    FUN_0090cc95();
    FUN_0077f1ee();
  }
  if ((*(char *)(in_ECX + 0xec) == '\0') &&
     ((*(int *)(in_ECX + 0x6dc) == 2 || (*(int *)(in_ECX + 0x6dc) == 3)))) {
    iVar7 = (**(code **)(*DAT_00c285dc + 0x58))();
    iVar6 = (**(code **)(*DAT_00c06104 + 0x100))();
    if (iVar6 - iVar7 < 1) {
      *(undefined4 *)(in_ECX + 0xf0) = 0x40c00000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_60,"INFO_MESSAGE_GAME_IS_RESTARTING");
      pbStack_2f8 = local_60;
      FUN_0060237b();
      pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x783e8a;
      FUN_0077e94e();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      *(undefined1 *)(in_ECX + 0xec) = 1;
    }
    else {
      FUN_00601cbf();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_a4,"INFO_MESSAGE_GAME_NOT_STARTED");
      pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    thunk_FUN_00496f2d();
      pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_0060237b();
      std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)&stack0xfffffd0c,pbVar8);
      pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x783e34;
      FUN_0077e94e();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_c0);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    }
  }
  if (((0.0 < *(float *)(in_ECX + 0xf0)) &&
      (param_1 = *(float *)(in_ECX + 0xf0) - param_1, *(float *)(in_ECX + 0xf0) = param_1,
      param_1 < 1.0)) && (FUN_0077e9a4(), *(char *)(DAT_00d0a410[0xc] + 0x82) != '\0')) {
    FUN_007a2ec1();
    *(undefined1 *)(DAT_00d0a410[0xc] + 0x82) = 0;
  }
  *(undefined1 *)(in_ECX + 0x374) = 0;
  *(undefined1 *)(in_ECX + 0x36c) = 0;
  if (((char)param_3[0x5c] != '\0') && (*(int *)(DAT_00c1c248 + 0x3ac) == 1)) {
    if (param_3[0x2b] == 1) {
      *(undefined1 *)(in_ECX + 0x374) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x36c) = 1;
    }
  }
  FUN_007b8240();
  local_c = (int *)(**(code **)(*param_3 + 0x38))();
  iVar7 = (**(code **)(*local_c + 0x3c))();
  local_34 = *(float *)(iVar7 + 0x20);
  local_30 = *(undefined4 *)(iVar7 + 0x24);
  local_2c = *(float *)(iVar7 + 0x28);
  pfVar9 = (float *)(**(code **)(*local_c + 0x3c))();
  local_24 = *pfVar9;
  local_20 = pfVar9[1];
  local_1c = pfVar9[2];
  iVar7 = (**(code **)(*local_c + 0x3c))();
  piVar10 = local_c;
  local_40 = *(float *)(iVar7 + 0x30);
  local_3c = *(int **)(iVar7 + 0x34);
  local_38 = *(int **)(iVar7 + 0x38);
  (**(code **)(*local_c + 0x3c))();
  local_28 = (int *)piVar10[0x13];
  iVar7 = (**(code **)(*local_28 + 0xc))();
  if (iVar7 == 0x9493) {
    piVar10 = (int *)piVar10[0x13];
    iVar7 = FUN_0056a08c();
    if (iVar7 == 0) {
LAB_00784001:
      (**(code **)(*piVar10 + 0xa0))();
    }
    else {
      iVar7 = FUN_0056a08c();
      if (iVar7 == 1) {
        (**(code **)(*piVar10 + 0xa8))();
      }
      else {
        iVar7 = FUN_0056a08c();
        if (iVar7 != 2) goto LAB_00784001;
        (**(code **)(*piVar10 + 0xb0))();
      }
    }
    FUN_007bdd3d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_7c);
    if ((*(byte *)((int)local_c + 0x416) >> 4 & 1) == 0) {
      *(undefined1 *)(DAT_00d0a410[0x11] + 0xc) = 0;
    }
    else {
      *(undefined1 *)(DAT_00d0a410[0x11] + 0xc) = 1;
    }
    if (*(char *)((int)param_3 + 0xa9) != '\0') {
      FUN_0079c197();
      FUN_0079c17d();
      FUN_0079bfe2();
    }
    (**(code **)(*(int *)DAT_00d0a410[2] + 0x18))();
    *(undefined4 *)(DAT_00d0a410[0xb] + 0x20) = 0;
  }
  else {
    FUN_007bddf4();
  }
  if ((param_3[0x26] != 0) &&
     (iVar7 = (**(code **)(**(int **)(param_3[0x26] + 0x4c) + 0xc))(), iVar7 == 0x9493)) {
    piVar10 = (int *)param_3[0x26];
    *(int *)(DAT_00d0a410[0xc] + 0x88) = piVar10[0x9a];
    iVar7 = *DAT_00c285d4;
    (**(code **)(*piVar10 + 0x100))();
    iVar7 = (**(code **)(iVar7 + 0x20))();
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x4c) != 0)) {
      FUN_00782dfd();
      FUN_00782de5();
      FUN_007bdd8a();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_c0);
      FUN_006b8da0();
      FUN_007a9ca7();
      thunk_FUN_004838e0();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(DAT_00d0a410[2] + 0x24));
    bVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    if (bVar4) {
      (**(code **)(*(int *)piVar10[0x13] + 0xa0))();
      FUN_007bdd3d();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_7c);
    }
  }
  if ((*(char *)(DAT_00d0a410[0xc] + 0x90) != '\0') && (cVar3 = FUN_007a36fc(), cVar3 == '\0')) {
    FUN_007a2bd4();
  }
  (**(code **)(*param_3 + 0x44))();
  thunk_FUN_004a9585();
  thunk_FUN_004a9ca6();
  local_10 = local_40;
  local_8 = local_38;
  cVar3 = (**(code **)(*DAT_00c06104 + 0xbc))();
  if (cVar3 == '\0') {
    iVar7 = thunk_FUN_0047159c();
    local_14 = 1.0 / (float)iVar7;
    thunk_FUN_0047159c();
  }
  else {
    local_10 = 0.0;
    local_18 = (int *)0x0;
    local_8 = (int *)0x0;
    (**(code **)(*DAT_00c06104 + 0xc4))();
    local_14 = INFINITY;
    local_10 = local_40 - local_10;
    local_8 = (int *)((float)local_38 - (float)local_18);
  }
  thunk_FUN_004a9140();
  pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x784307;
  thunk_FUN_004a95b2();
  cVar3 = *(char *)(DAT_00d0a410[0xc] + 0x1c);
  thunk_FUN_004a960e();
  if (((*(char *)(in_ECX + 0xf8) == '\0') && (*(char *)(DAT_00d0a410[0x11] + 0xb) == '\0')) &&
     (cVar3 == '\0')) {
    local_14 = 0.0;
  }
  else {
    local_14 = 1.4013e-45;
  }
  thunk_FUN_004a9758();
  thunk_FUN_004a9782();
  thunk_FUN_004ac37a();
  iVar7 = DAT_00d0a410[0x11];
  uVar5 = thunk_FUN_004a9792();
  *(undefined1 *)(iVar7 + 10) = uVar5;
  (**(code **)(*local_c + 0x34))();
  pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                local_20c;
  FUN_007835e8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffcfc,local_1d4);
  FUN_007b7cb2();
  local_44 = (int *)param_3[0x26];
  piVar10 = (int *)(**(code **)(*local_44 + 0x24))();
  if (piVar10 == (int *)0x0) {
    fVar16 = (float10)1;
  }
  else {
    (**(code **)(*piVar10 + 0x14))();
    pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x784438;
    fVar16 = (float10)(**(code **)(*piVar10 + 0x1c))();
  }
  pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (float)fVar16;
  FUN_007bdde3();
  if (*(char *)((int)param_3 + 0xa9) == '\0') {
    *(undefined1 *)(DAT_00d0a410[0xc] + 0x83) = 0;
    (**(code **)(*(int *)DAT_00d0a410[3] + 0x14))();
    (**(code **)(*(int *)DAT_00d0a410[2] + 0x14))();
    (**(code **)(*(int *)DAT_00d0a410[9] + 0x14))();
    pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7844a5;
    FUN_007800cd();
    if ((DAT_00c06104 == (int *)0x0) || (iVar7 = (**(code **)(*DAT_00c06104 + 0x74))(), iVar7 != 3))
    {
      pcVar19 = "TIME_TO_SPAWN";
    }
    else {
      pcVar19 = "TIME_TO_START";
    }
    pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7844ce;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,pcVar19);
    FUN_00921ea8();
    puStack_318 = &stack0xfffffcf0;
    pbStack_314 = local_60;
    uStack_31c = 0x7844ee;
    FUN_0060237b();
    pbStack_314 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7844f5;
    FUN_0077e4b0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    FUN_0079c118();
    pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    FUN_0079bfe2();
    (**(code **)(*(int *)DAT_00d0a410[0xb] + 0x14))();
    if (*(char *)(in_ECX + 0xf9) != '\0') {
      *(undefined1 *)(DAT_00d0a410[0xc] + 0x24) = 1;
      *(undefined4 *)(DAT_00d0a410[0xc] + 0x20) = 0x40a00000;
      pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x784559;
      FUN_007800fe();
      pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x784565;
      thunk_FUN_004719aa();
      *(undefined4 *)(DAT_00c1c248 + 0x170) = 0;
      *(undefined1 *)(in_ECX + 0xf9) = 0;
    }
    pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  param_3;
    FUN_007a35e8();
    if ((param_3[0x29] != 0) && (*(int *)(param_3[0x29] + 0x188) != -1)) {
      pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7845b5;
      piVar10 = (int *)(**(code **)(*DAT_00c285dc + 0x18))();
      if (piVar10 != (int *)0x0) {
        *(undefined1 *)(in_ECX + 0x3fc) = 1;
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0xc4a4;
        piVar11 = (int *)(**(code **)(*(int *)piVar10[0x26] + 0x24))();
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 0x1c))();
          (**(code **)(*piVar11 + 0x14))();
          FUN_00921ea8();
        }
        FUN_00601cbf();
        pbVar12 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (**(code **)(*piVar10 + 0x18))();
        std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_c0,pbVar12);
        pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)thunk_FUN_00496f2d();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(in_ECX + 0x404),pbVar8);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_7c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_c0);
        iVar7 = **(int **)(in_ECX + 0x420);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 0x404));
        (**(code **)(iVar7 + 0x50))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_60,"DEATH_CAMERA_TOGGLE");
        FUN_0060237b();
        puVar13 = (ushort *)FUN_00782ebe();
        pbStack_314 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x7846cf;
        pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)std::operator+(local_c0,puVar13);
        pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)std::operator+(local_7c,pbVar8);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(in_ECX + 0x424),pbVar8);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_7c);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_c0);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_178);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_dc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        iVar7 = **(int **)(in_ECX + 0x440);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 0x424));
        (**(code **)(iVar7 + 0x50))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
        goto LAB_00784c00;
      }
    }
    *(undefined1 *)(in_ECX + 0x3fc) = 0;
  }
  else {
    *(undefined1 *)(DAT_00d0a410[0xc] + 0x83) = 1;
    *(undefined1 *)(in_ECX + 0x3fc) = 0;
    (**(code **)(*(int *)DAT_00d0a410[0xb] + 0x10))();
    if (*(char *)(in_ECX + 0xf9) == '\0') {
      *(undefined1 *)(DAT_00d0a410[0xc] + 0x24) = 0;
      FUN_007800c2();
      FUN_0077f3f0();
      *(undefined1 *)(in_ECX + 0x194) = 0;
      *(undefined4 *)(DAT_00d0a410[0xc] + 0xc) = 0;
      *(undefined4 *)(in_ECX + 0x650) = 0;
      *(undefined1 *)(DAT_00d0a410[0xc] + 0x25) = 0;
      *(undefined4 *)(DAT_00c1c248 + 0x208) = 1;
      if (*(char *)(*(int *)(DAT_00d07898 + 0xc) + 0x2d) != '\0') {
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        FUN_007a50a4();
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x1;
        FUN_007a50a4();
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        FUN_007a50a4();
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_320,"TOOLTIP_INTERFACE");
        FUN_007a4e0e(1);
        iVar7 = *(int *)(DAT_00d0a410[0xc] + 0x88);
        if (iVar7 == 0) {
          pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0;
          FUN_007a50a4();
          pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x1;
          FUN_007a50a4();
          pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x2;
          FUN_007a50a4();
          pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x3;
          FUN_007a50a4();
          pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x4;
          FUN_007a50a4();
          pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x2;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_320,"TOOLTIP_SOLDIER_SCOUT");
          uVar18 = 2;
LAB_00784b24:
          FUN_007a4e0e(uVar18);
        }
        else {
          if (iVar7 == 1) {
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x0;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x1;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x2;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x3;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x2;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_320,"TOOLTIP_SOLDIER_ASSAULT");
            uVar18 = 3;
            goto LAB_00784b24;
          }
          if (iVar7 == 2) {
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x0;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x1;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x2;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x3;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x2;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_320,"TOOLTIP_SOLDIER_AT");
            uVar18 = 4;
            goto LAB_00784b24;
          }
          if (iVar7 == 3) {
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x0;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x1;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x2;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x3;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x4;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x2;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_320,"TOOLTIP_SOLDIER_MEDIC");
            uVar18 = 5;
            goto LAB_00784b24;
          }
          if (iVar7 == 4) {
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x0;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x1;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x2;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x3;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x4;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x5;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x2;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_320,"TOOLTIP_SOLDIER_ENGINEER");
            uVar18 = 6;
            goto LAB_00784b24;
          }
          if (iVar7 == 5) {
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x0;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x1;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x2;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x3;
            FUN_007a50a4();
            pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x2;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_320,"TOOLTIP_ROCKETPACK");
            uVar18 = 0x37;
            goto LAB_00784b24;
          }
        }
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        FUN_007a50a4();
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x1;
        FUN_007a50a4();
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        FUN_007a50a4();
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3;
        FUN_007a50a4();
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4;
        FUN_007a50a4();
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x5;
        FUN_007a50a4();
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x6;
        FUN_007a50a4();
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x7;
        FUN_007a50a4();
        pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_320,"TOOLTIP_COMMUNICATION");
        FUN_007a4e0e(0x16);
      }
    }
    *(undefined1 *)(DAT_00d0a410[0xc] + 0x81) = 0;
    *(undefined1 *)(in_ECX + 0xf9) = 1;
  }
LAB_00784c00:
  FUN_007a7c08();
  piVar10 = (int *)(**(code **)(*param_3 + 0x34))();
  (**(code **)(*piVar10 + 0x14))();
  pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x784c3d;
  FUN_00780117();
  if (local_c == local_44) goto LAB_0078539e;
  pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0xc4a4;
  param_2 = (int *)(**(code **)(*local_c + 0x24))();
  if (param_2 == (int *)0x0) {
    piVar10 = (int *)FUN_0057b6bd();
    param_2 = (int *)(**(code **)(*piVar10 + 0x24))();
    if (param_2 != (int *)0x0) goto LAB_00784c7c;
  }
  else {
LAB_00784c7c:
    fVar16 = (float10)(**(code **)(*param_2 + 0x2c))();
    local_14 = (float)fVar16;
    local_8 = (int *)DAT_00d0a410[3];
    fVar16 = (float10)(**(code **)(*param_2 + 0x1c))();
    local_8[0xc] = (int)(float)(fVar16 - (float10)local_14);
    fVar16 = (float10)(**(code **)(*param_2 + 0x14))();
    local_8[0xd] = (int)(float)(fVar16 - (float10)local_14);
  }
  local_8 = (int *)(**(code **)(*local_c + 8))();
  if (local_8 != (int *)0x0) {
    cVar3 = (**(code **)(*local_8 + 0x60))();
    if (cVar3 != '\0') {
      FUN_007bf0d4();
    }
    piVar10 = (int *)(**(code **)(*local_28 + 8))();
    if (piVar10 != (int *)0x0) {
      uVar2 = (uint)local_10 >> 8;
      local_10 = (float)(uVar2 << 8);
      local_18 = (int *)0x3f000000;
      if ((((*(char *)(DAT_00d0a410[0xc] + 0x1c) == '\0') && (*(int *)(DAT_00d0a410[0xe] + 8) == 0))
          && (*(char *)(DAT_00d0a410[0xf] + 0x3c) == '\0')) &&
         (*(char *)(DAT_00d0a410[0x10] + 10) == '\0')) {
        iVar7 = (**(code **)(*piVar10 + 0x78))();
        if ((iVar7 == 0) || (iVar7 = (**(code **)(*piVar10 + 0x78))(), iVar7 == 1)) {
          uVar5 = FUN_0079c1a6();
          local_10 = (float)CONCAT31(local_10._1_3_,uVar5);
          fVar16 = (float10)FUN_0079c1c0();
          local_18 = (int *)(float)fVar16;
          iVar7 = (**(code **)(*piVar10 + 0x78))();
          if (iVar7 == 1) {
            *(undefined4 *)(DAT_00d0a410[0xb] + 0x20) = 3;
          }
          else {
            *(undefined4 *)(DAT_00d0a410[0xb] + 0x20) = 1;
          }
        }
        else {
          iVar7 = (**(code **)(*piVar10 + 0x78))();
          if (iVar7 == 2) {
            uVar5 = FUN_0079c13a();
            local_10 = (float)CONCAT31(local_10._1_3_,uVar5);
            fVar16 = (float10)FUN_0079c154();
            *(undefined4 *)(DAT_00d0a410[0xb] + 0x20) = 2;
            goto LAB_00784df0;
          }
        }
      }
      else {
        local_10 = (float)(uVar2 << 8);
        fVar16 = (float10)FUN_0079c118();
LAB_00784df0:
        local_18 = (int *)(float)fVar16;
      }
      piVar11 = (int *)(**(code **)(*param_3 + 0x34))();
      local_28 = (int *)(**(code **)(*piVar11 + 0x14))();
      if ((local_28 == (int *)0x3) && (cVar3 = (**(code **)(*piVar10 + 0x60))(), cVar3 != '\0')) {
        cVar3 = '\x01';
      }
      else {
        cVar3 = '\0';
      }
      *(char *)(DAT_00d0a410[3] + 0xac) = cVar3;
      if (cVar3 != '\0') {
        fVar16 = (float10)thunk_FUN_004a9140();
        *(float *)(in_ECX + 800) = (float)-fVar16;
      }
      if (*(char *)((int)param_3 + 0xa9) != '\0') {
        FUN_0079bfe2();
      }
      if ((*(int *)(DAT_00d0a410[0x11] + 0x20) == 0) || (local_28 != (int *)0x11)) {
        iVar7 = DAT_00d0a410[3];
      }
      else {
        FUN_00780117();
        (**(code **)(*local_8 + 0x58))();
        iVar7 = thunk_FUN_0049cdff();
        if (iVar7 != 0) {
          iVar7 = (**(code **)(*local_8 + 0x58))();
          local_18 = (int *)**(float **)(iVar7 + 4);
          iVar7 = (**(code **)(*local_18 + 0x3c))();
          local_24 = *(float *)(iVar7 + 0x20);
          local_20 = *(float *)(iVar7 + 0x24);
          local_1c = *(float *)(iVar7 + 0x28);
          iVar7 = (**(code **)(*local_18 + 0x3c))();
          local_34 = *(float *)(iVar7 + 0x10);
          local_30 = *(undefined4 *)(iVar7 + 0x14);
          local_2c = *(float *)(iVar7 + 0x18);
          pfVar9 = (float *)(**(code **)(*local_18 + 0x3c))();
          local_40 = *pfVar9;
          local_3c = (int *)pfVar9[1];
          local_38 = (int *)pfVar9[2];
          (**(code **)(**(int **)(DAT_00d0a410[3] + 0x18) + 0x10))();
          piVar11 = (int *)(**(code **)(*local_c + 8))();
          piVar11 = (int *)(**(code **)(*piVar11 + 0x3c))();
          piVar11 = (int *)(**(code **)(*piVar11 + 8))();
          if (piVar11 == (int *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_a4,"cameraObj");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_60,"BFMenu\\Hud.cpp");
            pbStack_314 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x3;
            puStack_318 = (undefined1 *)0x784f7e;
            iVar7 = FUN_006018db();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            "ICameraObject doesn\'t support IObject interface");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
          }
          puVar14 = (undefined4 *)(**(code **)(*local_c + 0x3c))();
          puVar15 = local_1b8;
          for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar15 = *puVar14;
            puVar14 = puVar14 + 1;
            puVar15 = puVar15 + 1;
          }
          FUN_005b9588();
          (**(code **)(*piVar11 + 0x3c))();
          thunk_FUN_0042ab8a();
          thunk_FUN_0042aa27();
          (**(code **)(*local_18 + 0x3c))();
          thunk_FUN_0042ab8a();
          thunk_FUN_0042029c();
          piVar11 = (int *)FUN_0057b6bd();
          puVar14 = (undefined4 *)(**(code **)(*piVar11 + 0x3c))();
          puVar15 = local_15c;
          for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar15 = *puVar14;
            puVar14 = puVar14 + 1;
            puVar15 = puVar15 + 1;
          }
          pbStack_314 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x785067;
          FUN_007832fb();
          fVar16 = (float10)thunk_FUN_0049a0a8();
          local_10 = (float)(fVar16 - (float10)1.5707964);
          if (local_24 * local_14c + local_20 * local_148 + local_144 * local_1c < 0.0) {
            fVar16 = (float10)FUN_0056a7c2();
            local_10 = (float)(fVar16 * (float10)3.1415927 - (float10)local_10);
          }
          pbStack_314 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x7850f7;
          FUN_007832fb();
          thunk_FUN_0049a0a8();
          if (local_24 * local_fc + local_20 * local_f8 + local_1c * local_f4 < 0.0) {
            FUN_0056a7c2();
          }
          local_10 = local_10 * 57.295776;
          (**(code **)(*piVar10 + 0xd4))();
          fVar16 = (float10)(**(code **)(*piVar10 + 0xdc))();
          fVar17 = (float10)(**(code **)(*piVar10 + 0xe4))();
          local_14 = (float)((float10)256.0 /
                            ((fVar17 + (float10)256.0) - (float10)(float)(fVar16 + (float10)256.0)))
          ;
          fVar16 = (float10)(**(code **)(*piVar10 + 0xcc))();
          local_28 = (int *)(float)(fVar16 * (float10)local_14);
          fVar16 = (float10)(**(code **)(*piVar10 + 0xbc))();
          local_8 = (int *)(float)(-fVar16 + (float10)256.0);
          (**(code **)(*piVar10 + 0xbc))();
          FUN_007bed16();
          piVar10 = (int *)FUN_0077d263();
          if (piVar10 != (int *)0x0) {
            (**(code **)(*local_c + 0x34))();
            puVar14 = (undefined4 *)(**(code **)(*piVar10 + 0x34))();
            pbStack_314 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)*puVar14;
            puStack_318 = (undefined1 *)0x78528c;
            thunk_FUN_004986af();
            pfVar9 = (float *)(**(code **)(*local_18 + 0x34))();
            local_88 = (float)piVar10[0x53] - *pfVar9;
            local_84 = (float)piVar10[0x54] - pfVar9[1];
            local_80 = (float)piVar10[0x55] - pfVar9[2];
            local_30 = 0;
            local_34 = local_88;
            local_2c = local_80;
            thunk_FUN_0042be2c();
            local_20 = 0.0;
            thunk_FUN_0042be2c();
            local_3c = (int *)0x0;
            thunk_FUN_0042be2c();
            FUN_007832fb();
            thunk_FUN_0049a0a8();
            FUN_007bed3b();
          }
          goto LAB_0078538e;
        }
        iVar7 = DAT_00d0a410[3];
      }
      (**(code **)(**(int **)(iVar7 + 0x18) + 0x14))();
    }
  }
LAB_0078538e:
  (**(code **)(*(int *)DAT_00d0a410[3] + 0x18))();
LAB_0078539e:
  pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7853b6;
  iVar7 = FUN_007800e6();
  pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7853c6;
  cVar3 = FUN_00780130();
  if ((iVar7 != 0) && (cVar3 == '\0')) {
    (**(code **)(**(int **)(DAT_00d0a410[3] + 0x18) + 0x14))();
    pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7853eb;
    FUN_007800cd();
  }
  *(int *)(in_ECX + 0x26c) = param_3[0x73];
  pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x78540e;
  FUN_007a79e5();
  if (in_ECX != -0x80c) {
    pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x785426;
    FUN_0077ed05();
  }
  if (*(char *)(*(int *)(DAT_00d07898 + 0xc) + 0x2d) != '\0') {
    pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x785447;
    FUN_007839f6();
    if ((*(char *)(DAT_00d15c88 + 8) == '\0') && (local_38 != (int *)0x0)) {
      iVar7 = 0;
      if (local_3c != (int *)0x0) {
        iVar7 = *local_3c;
      }
      puVar14 = *(undefined4 **)(iVar7 + 8);
      FUN_0078390e();
      pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    puVar14[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_320,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (puVar14 + 5));
      FUN_007a494f(*puVar14);
    }
    FUN_007839ab();
  }
  iVar7 = *(int *)(in_ECX + 0x1b8);
  if (0 < iVar7) {
    *(undefined1 *)(in_ECX + 0x194) = 0;
    *(int *)(in_ECX + 0x1b8) = iVar7 + -1;
  }
  iVar7 = (**(code **)(*DAT_00c06104 + 0x118))();
  if (iVar7 < 1) {
    *(undefined1 *)(in_ECX + 0x328) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 0x328) = 1;
    iVar7 = FUN_00921ea8();
    pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  ((iVar7 - iVar7 % 0x3c) / 0x3c);
    *(int *)(in_ECX + 0x334) = iVar7 % 0x3c;
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (in_ECX + 0x330) = pbStack_2f8;
    pbVar12 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00601cbf();
    pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x78552f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x338),pbVar12);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_dc);
    iVar7 = **(int **)(in_ECX + 0x354);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x338));
    pbStack_2f8 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (in_ECX + 0x144);
    (**(code **)(iVar7 + 0x54))();
  }
  if (*(char *)(in_ECX + 0x3fc) != '\0') {
    pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x78557b;
    FUN_00780117();
  }
  pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x785588;
  (**(code **)(*DAT_00d0a410 + 0x18))();
  fVar1 = *(float *)(in_ECX + 800);
  pbStack_2f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x78559c;
  FUN_00782f14();
  return (float10)fVar1;
}


