// Function: FUN_006aad90
// Address: 006aad90


void __thiscall FUN_006aad90(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_150 [28];
  undefined4 uStack_134;
  int **ppiStack_130;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_114 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_f8 [28];
  int iStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a0;
  undefined4 uStack_9c;
  int *piStack_94;
  
  iVar3 = (**(code **)(*DAT_0097d76c + 0x20))();
  if (*DAT_00a6bd20 == 0) {
    return;
  }
  if (iVar3 == 0) {
    return;
  }
  iStack_cc = iVar3;
  cVar1 = (**(code **)(*DAT_0097a0d8 + 0x60))();
  if (cVar1 == '\x04') {
    return;
  }
  if (*(int **)(DAT_00973ab8 + 0x6fc) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_00973ab8 + 0x6fc) + 0x14))();
  }
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  if (*(int *)(param_1 + 8) == 3) {
    return;
  }
  iVar4 = (**(code **)(*DAT_0095f8d4 + 0x84))();
  if (iVar4 == 5) {
    if (cVar1 == '\0') goto LAB_006aae23;
    iVar3 = *(int *)(iVar3 + 0xac);
    if (param_2 != iVar3) {
      if (iVar3 == 2) {
        FUN_006aa150();
      }
      else {
        FUN_006aa150();
      }
      ppiStack_130 = (int **)0x6ab1da;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_005815b0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(param_1 + 0x2c),pbVar5);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_f8);
      FUN_006a9e90();
      pcVar13 = "DEFEAT";
      goto LAB_006ab1ff;
    }
    if (iVar3 == 2) {
      FUN_006aa150();
    }
    else {
      FUN_006aa150();
    }
    ppiStack_130 = (int **)0x6ab115;
    pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_005815b0();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(param_1 + 0x2c),pbVar5);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_f8);
    FUN_006a9e90();
    pcVar13 = "VICTORY";
LAB_006ab13a:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,pcVar13);
    ppiStack_130 = (int **)0x6ab15b;
    pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_005815b0();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(param_1 + 0xc),pbVar5);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    iVar3 = *(int *)(DAT_00973ab8 + 0x6dc);
    if (((iVar3 == 0) || (iVar3 == 3)) || (iVar3 == 2)) {
      cVar1 = *(char *)(DAT_00973ab8 + 1999);
joined_r0x006ab19e:
      if (cVar1 != '\0') {
        FUN_006a5da0();
        *(undefined1 *)(DAT_00973ab8 + 1999) = 0;
      }
    }
  }
  else if (cVar1 == '\0') {
LAB_006aae23:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,"DEBRIEFING_DRAW");
    ppiStack_130 = (int **)0x6aae49;
    pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_005815b0();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(param_1 + 0xc),pbVar5);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
  }
  else {
    iVar3 = *(int *)(iVar3 + 0xac);
    if (param_2 == iVar3) {
      if (cVar1 == '\x03') {
        if (iVar3 == 2) {
          FUN_006aa0b0();
        }
        else {
          FUN_006aa100();
        }
        ppiStack_130 = (int **)0x6aaebb;
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_005815b0();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(param_1 + 0x2c),pbVar5);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_f8);
        FUN_006a9e60();
        pcVar13 = "DEBRIEFING_TOTAL_VICTORY";
      }
      else if (cVar1 == '\x02') {
        if (iVar3 == 2) {
          FUN_006aa0b0();
        }
        else {
          FUN_006aa100();
        }
        ppiStack_130 = (int **)0x6aaf1c;
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_005815b0();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(param_1 + 0x2c),pbVar5);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_f8);
        FUN_006a9e60();
        pcVar13 = "DEBRIEFING_MAJOR_VICTORY";
      }
      else {
        if (iVar3 == 2) {
          FUN_006aa0b0();
        }
        else {
          FUN_006aa100();
        }
        ppiStack_130 = (int **)0x6aaf79;
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_005815b0();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(param_1 + 0x2c),pbVar5);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_f8);
        FUN_006a9e60();
        pcVar13 = "DEBRIEFING_MINOR_VICTORY";
      }
      goto LAB_006ab13a;
    }
    if (cVar1 == '\x03') {
      if (iVar3 == 2) {
        FUN_006aa0b0();
      }
      else {
        FUN_006aa100();
      }
      ppiStack_130 = (int **)0x6aafd4;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_005815b0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(param_1 + 0x2c),pbVar5);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_f8);
      FUN_006a9e60();
      pcVar13 = "DEBRIEFING_TOTAL_DEFEAT";
    }
    else if (cVar1 == '\x02') {
      if (iVar3 == 2) {
        FUN_006aa0b0();
      }
      else {
        FUN_006aa100();
      }
      ppiStack_130 = (int **)0x6ab035;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_005815b0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(param_1 + 0x2c),pbVar5);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_f8);
      FUN_006a9e60();
      pcVar13 = "DEBRIEFING_MAJOR_DEFEAT";
    }
    else {
      if (iVar3 == 2) {
        FUN_006aa0b0();
      }
      else {
        FUN_006aa100();
      }
      ppiStack_130 = (int **)0x6ab092;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_005815b0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(param_1 + 0x2c),pbVar5);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_f8);
      FUN_006a9e60();
      pcVar13 = "DEBRIEFING_MINOR_DEFEAT";
    }
LAB_006ab1ff:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,pcVar13);
    ppiStack_130 = (int **)0x6ab220;
    pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_005815b0();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(param_1 + 0xc),pbVar5);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    iVar3 = *(int *)(DAT_00973ab8 + 0x6dc);
    if (((iVar3 == 0) || (iVar3 == 3)) || (iVar3 == 2)) {
      cVar1 = *(char *)(DAT_00973ab8 + 1999);
      goto joined_r0x006ab19e;
    }
  }
  ppiStack_130 = (int **)0x6ab285;
  FUN_0069b960();
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_f8);
  ppiStack_130 = (int **)0x6ab2a3;
  FUN_0069b960();
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_f8);
  iVar3 = *(int *)(DAT_00973ab8 + 0x6dc);
  if (((iVar3 != 0) && (iVar3 != 1)) && (iVar3 != 4)) goto LAB_006abfb5;
  FUN_007d4e50();
  iStack_dc = 0;
  FUN_006aad20();
  piStack_d4 = (int *)*piStack_94;
  if (piStack_d4 != piStack_94) {
    do {
      piVar11 = piStack_d4;
      piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x1c))();
      if (piVar6 != (int *)0x0) {
        pcVar13 = "KnifeAllies";
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar6 + 0x14))();
        ppiStack_130 = (int **)0x6ab324;
        bVar2 = std::operator!=(pbVar7,pcVar13);
        if (bVar2) {
          pcVar13 = "KnifeAxis";
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar6 + 0x14))();
          ppiStack_130 = (int **)0x6ab33a;
          bVar2 = std::operator!=(pbVar7,pcVar13);
          if (bVar2) {
            iStack_dc = iStack_dc + (uint)*(ushort *)(piVar11 + 4);
          }
        }
      }
      FUN_00742f70();
    } while (piStack_d4 != piStack_94);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_114,"DEBRIEFING_BULLETS_FIRED");
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  FUN_005815b0(abStack_150,abStack_114);
  FUN_007d48b0(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  FUN_00580eb0(abStack_150,&DAT_008c3954,iStack_dc);
  FUN_007d4730(1);
  iVar4 = 0;
  iStack_d0 = 0;
  FUN_006aad20();
  piStack_d4 = (int *)*piStack_a0;
  iVar3 = iStack_d0;
  if (piStack_d4 != piStack_a0) {
    do {
      piVar11 = piStack_d4;
      piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x1c))();
      if (piVar6 != (int *)0x0) {
        pcVar13 = "KnifeAllies";
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar6 + 0x14))();
        ppiStack_130 = (int **)0x6ab438;
        bVar2 = std::operator!=(pbVar7,pcVar13);
        if (bVar2) {
          pcVar13 = "KnifeAxis";
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar6 + 0x14))();
          ppiStack_130 = (int **)0x6ab452;
          bVar2 = std::operator!=(pbVar7,pcVar13);
          if (bVar2) {
            iVar4 = iVar4 + (uint)*(ushort *)(piVar11 + 4);
          }
        }
      }
      FUN_00742f70();
      iVar3 = iVar4;
    } while (piStack_d4 != piStack_a0);
  }
  iStack_d0 = iVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_114,"DEBRIEFING_BULLETS_HIT");
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  FUN_005815b0(abStack_150,abStack_114);
  FUN_007d48b0(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  FUN_00580eb0(abStack_150,&DAT_008c3954,iVar4);
  FUN_007d4730(1);
  if (iStack_dc == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_00804af0();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_114,"DEBRIEFING_HIT_RATIO");
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  FUN_005815b0(abStack_150,abStack_114);
  iVar4 = 0;
  FUN_007d48b0(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  FUN_00580eb0(abStack_150,&DAT_008c3e8c,uVar8,0x25);
  FUN_007d4730(1);
  iStack_dc = 0;
  iStack_c0 = 0;
  iStack_c4 = 0;
  iStack_b4 = 0;
  iStack_c8 = 0;
  iStack_bc = 0;
  iStack_b8 = 0;
  iStack_d0 = 0;
  FUN_006aad20();
  piStack_d4 = (int *)*piStack_ac;
  iVar3 = 0;
  if (piStack_d4 != piStack_ac) {
    do {
      piVar11 = piStack_d4;
      piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x1c))();
      if ((piVar6 != (int *)0x0) &&
         (piStack_d8 = (int *)(**(code **)(*piVar6 + 8))(), piStack_d8 != (int *)0x0)) {
        iVar3 = (**(code **)(*piStack_d8 + 0x80))();
        iVar9 = (**(code **)(*piStack_d8 + 0x78))();
        if ((iVar3 == 0) || (iVar3 == 1)) {
          uVar10 = (uint)*(ushort *)(piVar11 + 4);
          iStack_dc = iStack_dc + uVar10;
        }
        else if (iVar9 == 2) {
          uVar10 = (uint)*(ushort *)(piVar11 + 4);
          iStack_c0 = iStack_c0 + uVar10;
        }
        else if ((((iVar3 == 3) || (iVar3 == 0xe)) || (iVar3 == 4)) || (iVar3 == 2)) {
          uVar10 = (uint)*(ushort *)(piVar11 + 4);
          iStack_c4 = iStack_c4 + uVar10;
        }
        else if (((iVar3 == 9) || (iVar3 == 0xf)) || (iVar3 == 8)) {
          uVar10 = (uint)*(ushort *)(piVar11 + 4);
          iStack_b4 = iStack_b4 + uVar10;
        }
        else if (iVar3 == 0xc) {
          uVar10 = (uint)*(ushort *)(piVar11 + 4);
          iStack_c8 = iStack_c8 + uVar10;
        }
        else if (iVar3 == 10) {
          uVar10 = (uint)*(ushort *)(piVar11 + 4);
          iStack_bc = iStack_bc + uVar10;
        }
        else if (iVar3 == 0xb) {
          uVar10 = (uint)*(ushort *)(piVar11 + 4);
          iStack_b8 = iStack_b8 + uVar10;
        }
        else {
          if (iVar3 != 0xd) goto LAB_006ab6c7;
          uVar10 = (uint)*(ushort *)(piVar11 + 4);
          iStack_d0 = iStack_d0 + uVar10;
        }
        iVar4 = iVar4 + uVar10;
      }
LAB_006ab6c7:
      FUN_00742f70();
      iVar3 = iStack_dc;
    } while (piStack_d4 != piStack_ac);
  }
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150,"");
  FUN_007d4730(0);
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150,"");
  FUN_007d4730(1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_114,"DEBRIEFING_OVERALL_VEHICLES_DESTROYED");
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  FUN_005815b0(abStack_150,abStack_114);
  FUN_007d48b0(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  FUN_00580eb0(abStack_150,&DAT_008c3954,iVar4);
  FUN_007d4730(1);
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150,"");
  FUN_007d4730(0);
  ppiStack_130 = (int **)0x3f800000;
  uStack_134 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150,"");
  FUN_007d4730(1);
  if (0 < iVar3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,"DEBRIEFING_TANKS_DESTROYED");
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_005815b0(abStack_150,abStack_114);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_00580eb0(abStack_150,&DAT_008c3954,iVar3);
    FUN_007d4730(1);
  }
  iVar3 = iStack_c0;
  if (0 < iStack_c0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,"DEBRIEFING_AIRPLANES_DESTROYED");
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_005815b0(abStack_150,abStack_114);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_00580eb0(abStack_150,&DAT_008c3954,iVar3);
    FUN_007d4730(1);
  }
  iVar3 = iStack_c4;
  if (0 < iStack_c4) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,"DEBRIEFING_SUPPORT_VEHICLES_DESTROYED");
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_005815b0(abStack_150,abStack_114);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_00580eb0(abStack_150,&DAT_008c3954,iVar3);
    FUN_007d4730(1);
  }
  iVar3 = iStack_b4;
  if (0 < iStack_b4) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,"DEBRIEFING_STATIONARY_WEAPONS_DESTROYED");
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_005815b0(abStack_150,abStack_114);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_00580eb0(abStack_150,&DAT_008c3954,iVar3);
    FUN_007d4730(1);
  }
  iVar3 = iStack_c8;
  if (0 < iStack_c8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,"DEBRIEFING_CARRIERS_DESTROYED");
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_005815b0(abStack_150,abStack_114);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_00580eb0(abStack_150,&DAT_008c3954,iVar3);
    FUN_007d4730(1);
  }
  iVar3 = iStack_bc;
  if (0 < iStack_bc) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,"DEBRIEFING_DESTROYERS_DESTROYED");
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_005815b0(abStack_150,abStack_114);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_00580eb0(abStack_150,&DAT_008c3954,iVar3);
    FUN_007d4730(1);
  }
  iVar3 = iStack_b8;
  if (0 < iStack_b8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,"DEBRIEFING_BATTLESHIPS_DESTROYED");
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_005815b0(abStack_150,abStack_114);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_00580eb0(abStack_150,&DAT_008c3954,iVar3);
    FUN_007d4730(1);
  }
  iVar3 = iStack_d0;
  if (0 < iStack_d0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,"DEBRIEFING_SUBMARINES_DESTROYED");
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_005815b0(abStack_150,abStack_114);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    ppiStack_130 = (int **)0x3f800000;
    uStack_134 = 0x3f800000;
    FUN_00580eb0(abStack_150,&DAT_008c3954,iVar3);
    FUN_007d4730(1);
  }
  if (((*(int *)(DAT_00973ab8 + 0x6dc) == 1) || (*(int *)(DAT_00973ab8 + 0x6dc) == 4)) &&
     ((*(int *)(param_1 + 8) == 1 &&
      (piVar11 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(), piVar11 != (int *)0x0)))) {
    iVar3 = *(int *)(iStack_cc + 0xac);
    iVar4 = (**(code **)(*piVar11 + 0x1bc))();
    (**(code **)(*piVar11 + 0x2a0))();
    uVar8 = FUN_00804af0();
    *(undefined4 *)(param_1 + 0x4c) = uVar8;
    *(undefined4 *)(param_1 + 0x50) = 100;
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_004498b0();
    bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (pbVar7);
    if (bVar2) {
      if (iVar4 < -3) {
        FUN_006ddaf0();
joined_r0x006abed7:
        if (iVar3 == 2) {
          pcVar13 = "DEBRIEFING_ALLIED_TOTAL_DEFEAT";
          goto LAB_006abee2;
        }
        pcVar13 = "DEBRIEFING_AXIS_TOTAL_DEFEAT";
LAB_006abe2d:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_114,pcVar13);
      }
      else {
        if (iVar4 < 4) {
          FUN_006ddaf0();
          if (iVar3 != 2) {
LAB_006abd8b:
            pcVar13 = "DEBRIEFING_AXIS_MAJOR_DEFEAT";
            goto LAB_006abe2d;
          }
          pcVar13 = "DEBRIEFING_ALLIED_MAJOR_DEFEAT";
        }
        else {
          if (9 < iVar4) {
            if (iVar4 < 0x13) {
              FUN_006ddaf0();
              if (iVar3 == 2) {
                pcVar13 = "DEBRIEFING_ALLIED_MINOR_VICTORY";
                goto LAB_006abee2;
              }
              pcVar13 = "DEBRIEFING_AXIS_MINOR_VICTORY";
            }
            else if (iVar4 < 0x18) {
              FUN_006ddaf0();
              if (iVar3 == 2) {
                pcVar13 = "DEBRIEFING_ALLIED_MAJOR_VICTORY";
                goto LAB_006abee2;
              }
              pcVar13 = "DEBRIEFING_AXIS_MAJOR_VICTORY";
            }
            else {
              FUN_006ddaf0();
              if (iVar3 == 2) {
                pcVar13 = "DEBRIEFING_ALLIED_TOTAL_VICTORY";
                goto LAB_006abee2;
              }
              pcVar13 = "DEBRIEFING_AXIS_TOTAL_VICTORY";
            }
            goto LAB_006abe2d;
          }
          FUN_006ddaf0();
          if (iVar3 != 2) goto LAB_006abd8b;
          pcVar13 = "DEBRIEFING_ALLIED_MINOR_DEFEAT";
        }
LAB_006abee2:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_114,pcVar13);
      }
      ppiStack_130 = (int **)0x6abe47;
      pbVar12 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_005815b0();
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)(param_1 + 0x2c);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=(pbVar5,pbVar12);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
      piStack_d8 = *(int **)(param_1 + 4);
      iVar3 = **(int **)(param_1 + 0x48);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::c_str(pbVar5);
      ppiStack_130 = (int **)0x6abe86;
      (**(code **)(iVar3 + 0x50))();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_f8,pbVar5);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_f8);
      *(undefined4 *)(param_1 + 8) = 2;
    }
    else {
      cVar1 = (**(code **)(*piVar11 + 0x29c))();
      if (cVar1 != '\0') {
        FUN_006ddaf0();
        goto joined_r0x006abed7;
      }
      if (*(char *)(DAT_00973ab8 + 1999) != '\0') {
        FUN_006a5da0();
        *(undefined1 *)(DAT_00973ab8 + 1999) = 0;
      }
    }
  }
  ppiStack_130 = &piStack_d8;
  uStack_134 = 0x6abf33;
  FUN_00408890();
  FUN_0045bb60();
  piStack_ac = (int *)0x0;
  uStack_a8 = 0;
  ppiStack_130 = &piStack_d8;
  uStack_134 = 0x6abf69;
  FUN_00408890();
  FUN_0045bb60();
  piStack_a0 = (int *)0x0;
  uStack_9c = 0;
  ppiStack_130 = &piStack_d8;
  uStack_134 = 0x6abfa3;
  FUN_00408890();
  FUN_0045bb60();
LAB_006abfb5:
  cVar1 = FUN_006ddb20();
  if ((cVar1 == '\0') && (cVar1 = FUN_006ddae0(), cVar1 == '\0')) {
    *(undefined4 *)(DAT_00973ab8 + 0x100) = 3;
  }
  else {
    *(undefined4 *)(DAT_00973ab8 + 0x100) = 0;
  }
  (**(code **)(**(int **)(DAT_00a5f1a8 + 8) + 0x14))();
  (**(code **)(**(int **)(DAT_00a5f1a8 + 0xc) + 0x14))();
  (**(code **)(**(int **)(DAT_00a5f1a8 + 0x24) + 0x14))();
  *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0x44) + 10) = 0;
  *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x8c) = 0;
  FUN_006cce20();
  return;
}


