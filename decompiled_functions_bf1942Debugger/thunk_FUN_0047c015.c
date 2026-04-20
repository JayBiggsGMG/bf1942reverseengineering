/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047c015
 * Entry: 004029c8
 * Naming: address-based
 */


void thunk_FUN_0047c015(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar5;
  int in_ECX;
  int iVar6;
  float10 fVar7;
  undefined1 auStack_19c [8];
  undefined4 uStack_194;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_180 [8];
  undefined4 uStack_178;
  undefined4 uStack_174;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_170;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_98 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_7c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  int iStack_c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_8;
  
  piVar2 = (int *)(in_ECX + 0x154);
  if (*piVar2 != 0) {
    for (iVar6 = 0x37; iVar6 != 0; iVar6 = iVar6 + -1) {
      *param_1 = 0;
      param_1 = param_1 + 1;
    }
    *piVar2 = *piVar2 + -1;
    return;
  }
  iVar6 = *(int *)(DAT_00d0a410 + 0x30);
  iStack_c = iVar6;
  cVar1 = thunk_FUN_00471900();
  if (cVar1 != '\0') goto LAB_0047cd4f;
  cVar1 = thunk_FUN_0046fcf1();
  if (cVar1 != '\0') {
    thunk_FUN_00479daf();
  }
  if (((0 < *(int *)(in_ECX + 0x208)) &&
      (piVar2 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(), piVar2 != (int *)0x0)) &&
     (cVar1 = (**(code **)(*piVar2 + 0x4c))(), cVar1 != '\0')) {
    *(undefined4 *)(in_ECX + 0x204) = *(undefined4 *)(in_ECX + 0x1a0);
  }
  if (*(float *)(in_ECX + 0x204) == *(float *)(in_ECX + 0x1a0)) {
    *(int *)(in_ECX + 0x208) = *(int *)(in_ECX + 0x208) + 1;
  }
  else {
    *(int *)(in_ECX + 0x208) = *(int *)(in_ECX + 0x208) + -1;
  }
  iVar3 = *(int *)(in_ECX + 0x208);
  if (5 < iVar3) {
    iVar3 = 5;
  }
  *(int *)(in_ECX + 0x208) = iVar3;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  *(int *)(in_ECX + 0x208) = iVar3;
  if (0 < iVar3) {
    *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x184) + *(float *)(in_ECX + 0x1a0);
    return;
  }
  cVar1 = FUN_007ace41();
  if (cVar1 != '\0') {
    piVar2 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))();
    if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x28))(), cVar1 != '\0')) {
      FUN_007acd7c();
    }
    for (iVar3 = 0x37; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = 0;
      param_1 = param_1 + 1;
    }
  }
  if (*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) == '\0') {
    cVar1 = thunk_FUN_0042211b();
    if (cVar1 == '\0') {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c190;
      FUN_00780556();
    }
    else {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c17e;
      FUN_00780556();
      *(undefined1 *)(in_ECX + 0x1b0) = 1;
    }
    cVar1 = thunk_FUN_0042211b();
    if (cVar1 == '\0') {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c1be;
      FUN_0078042e();
    }
    else {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c1ac;
      FUN_0078042e();
      *(undefined1 *)(in_ECX + 0x1b0) = 1;
    }
    cVar1 = thunk_FUN_0042211b();
    if (cVar1 == '\0') {
      cVar1 = thunk_FUN_0042211b();
      if (cVar1 == '\0') goto LAB_0047c215;
      cVar1 = FUN_0078891b();
    }
    else {
      cVar1 = FUN_0078891b();
    }
    if (cVar1 != '\0') {
      FUN_007893a9();
      thunk_FUN_00479daf();
    }
  }
LAB_0047c215:
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    thunk_FUN_00496af8();
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    FUN_00783244();
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    cVar1 = FUN_007a36fc();
    if ((cVar1 != '\0') && (*(char *)(iVar6 + 0x90) != '\0')) {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c275;
      thunk_FUN_00422159();
      *(undefined4 *)(iVar6 + 0x84) = 0;
      FUN_007a304e();
    }
    FUN_007ac7da();
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    cVar1 = FUN_007a36fc();
    if ((cVar1 != '\0') && (*(char *)(iVar6 + 0x90) != '\0')) {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c2c0;
      thunk_FUN_00422159();
      *(undefined4 *)(iVar6 + 0x84) = 1;
      FUN_007a304e();
    }
    FUN_007ac7da();
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    cVar1 = FUN_007a36fc();
    if ((cVar1 != '\0') && (*(char *)(iVar6 + 0x90) != '\0')) {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c30e;
      thunk_FUN_00422159();
      *(undefined4 *)(iVar6 + 0x84) = 2;
      FUN_007a304e();
    }
    FUN_007ac7da();
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    cVar1 = FUN_007a36fc();
    if ((cVar1 != '\0') && (*(char *)(iVar6 + 0x90) != '\0')) {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c35c;
      thunk_FUN_00422159();
      *(undefined4 *)(iVar6 + 0x84) = 3;
      FUN_007a304e();
    }
    FUN_007ac7da();
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    cVar1 = FUN_007a36fc();
    if ((cVar1 != '\0') && (*(char *)(iVar6 + 0x90) != '\0')) {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c3aa;
      thunk_FUN_00422159();
      *(undefined4 *)(iVar6 + 0x84) = 4;
      FUN_007a304e();
    }
    FUN_007ac7da();
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    FUN_007ac7da();
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    if (*(char *)(DAT_00d15c88 + 8) == '\0') {
      if (*(char *)(*(int *)(DAT_00d07898 + 0xc) + 0x2c) == '\0') {
        FUN_007aa3ac();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_44,"TOOLTIP_TURN_OFF");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_28,"TOOLTIP_ON");
        pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x47c50f;
        FUN_0060237b();
        pbStack_8 = abStack_180;
        puVar4 = (ushort *)thunk_FUN_0046ff4d();
        uStack_194 = 0x47c532;
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)std::operator+(abStack_7c,puVar4);
        std::operator+(pbStack_8,pbVar5);
        FUN_0060237b(auStack_19c,abStack_28);
        FUN_007a3fd6();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_7c);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_60);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_98);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      }
      else {
        FUN_007aa3ac();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_44,"TOOLTIP_TURN_ON");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_28,"TOOLTIP_OFF");
        pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x47c5cc;
        FUN_0060237b();
        pbStack_8 = abStack_180;
        puVar4 = (ushort *)thunk_FUN_0046ff4d();
        uStack_194 = 0x47c5ef;
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)std::operator+(abStack_7c,puVar4);
        std::operator+(pbStack_8,pbVar5);
        FUN_0060237b(auStack_19c,abStack_28);
        FUN_007a3fd6();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_7c);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_60);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_98);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
        *(undefined1 *)(DAT_00d15c88 + 0x2fd) = 1;
      }
      FUN_007ab7f3();
      iVar6 = iStack_c;
    }
    else {
      FUN_007a473c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"TOOLTIP_TURN_OFF");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_44,"TOOLTIP_ON");
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c440;
      FUN_0060237b();
      pbStack_8 = abStack_180;
      puVar4 = (ushort *)thunk_FUN_0046ff4d();
      uStack_194 = 0x47c463;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)std::operator+(abStack_98,puVar4);
      std::operator+(pbStack_8,pbVar5);
      FUN_0060237b(auStack_19c,abStack_44);
      FUN_007a3fd6();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_98);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_60);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      iVar6 = iStack_c;
    }
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,"BFMainNewRend\\Setup.cpp");
    pbStack_170 = abStack_28;
    uStack_174 = 0;
    uStack_178 = 0x47c6a7;
    iVar3 = FUN_006018db();
    pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x47c6b6;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "ScreenShot");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    thunk_FUN_0049c3a9();
  }
  cVar1 = thunk_FUN_0042211b();
  if ((cVar1 != '\0') && (cVar1 = thunk_FUN_00496dae(), cVar1 != '\0')) {
    fVar7 = (float10)thunk_FUN_00477ab1();
    *(float *)(in_ECX + 0x150) = (float)fVar7;
    *(undefined4 *)(in_ECX + 0x1b4) = *(undefined4 *)(in_ECX + 0x1a0);
    FUN_007827e6();
  }
  if (*(float *)(in_ECX + 0x1b4) == *(float *)(in_ECX + 0x1a0)) {
    *(undefined1 *)(in_ECX + 0x1b8) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x1b8) = 0;
  }
  cVar1 = thunk_FUN_0042211b();
  if ((cVar1 != '\0') && (cVar1 = thunk_FUN_00496dae(), cVar1 != '\0')) {
    fVar7 = (float10)thunk_FUN_00477ab1();
    *(float *)(in_ECX + 0x150) = (float)fVar7;
    *(undefined4 *)(in_ECX + 0x1bc) = *(undefined4 *)(in_ECX + 0x1a0);
    FUN_00782823();
  }
  if (*(float *)(in_ECX + 0x1bc) == *(float *)(in_ECX + 0x1a0)) {
    *(undefined1 *)(in_ECX + 0x1c0) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x1c0) = 0;
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    cVar1 = FUN_0077cd54();
    if (cVar1 == '\0') {
      if (*(char *)(iVar6 + 0x90) == '\0') {
        FUN_007a9b3d();
        *(undefined4 *)(in_ECX + 0x1a4) = *(undefined4 *)(in_ECX + 0x1a0);
      }
      else {
        FUN_007a2b2d();
      }
    }
    else {
      FUN_0077d700();
    }
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    cVar1 = FUN_0077cd54();
    if (cVar1 == '\0') {
      if (*(char *)(iVar6 + 0x90) == '\0') {
        FUN_007a9ba6();
        *(undefined4 *)(in_ECX + 0x1a4) = *(undefined4 *)(in_ECX + 0x1a0);
      }
      else {
        FUN_007a2b72();
      }
    }
    else {
      FUN_0077d715();
    }
  }
  cVar1 = thunk_FUN_0042211b();
  if ((cVar1 != '\0') || (cVar1 = thunk_FUN_0042211b(), cVar1 != '\0')) {
    if (*(char *)(in_ECX + 0x1a8) == '\0') {
      if ((*(char *)(in_ECX + 0x1b0) == '\0') || (cVar1 = thunk_FUN_0042211b(), cVar1 == '\0')) {
        if ((*(char *)(*(int *)(DAT_00d0a410 + 0x24) + 0x10) == '\0') ||
           (*(char *)(*(int *)(DAT_00d0a410 + 0x24) + 0x11) != '\0')) {
          if (*(char *)(iVar6 + 0x90) == '\0') {
            cVar1 = thunk_FUN_0042211b();
            if (cVar1 != '\0') {
              FUN_00783234();
            }
          }
          else {
            pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x47c9a6;
            thunk_FUN_00422159();
            pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x47c9b5;
            thunk_FUN_00422159();
            FUN_007a304e();
          }
        }
        else {
          iVar6 = FUN_007a9acc();
          pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x47c904;
          thunk_FUN_00422159();
          pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x47c913;
          thunk_FUN_00422159();
          if (*(int *)(in_ECX + 0x170) == iVar6) {
            FUN_007a9c6e();
          }
          else {
            if ((((iVar6 == 1) || (iVar6 == 2)) || (iVar6 == 3)) ||
               (((iVar6 == 4 || (iVar6 == 5)) || (iVar6 == 6)))) {
              pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x47c96e;
              thunk_FUN_00422159();
            }
            *(undefined4 *)(in_ECX + 0x1a4) = *(undefined4 *)(in_ECX + 0x1a0);
          }
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x1ac) = *(undefined4 *)(in_ECX + 0x1a0);
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x1a4) = *(undefined4 *)(in_ECX + 0x1a0);
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c894;
      thunk_FUN_00422159();
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47c8a3;
      thunk_FUN_00422159();
    }
  }
  cVar1 = FUN_0078014f();
  if (((cVar1 != '\0') || (cVar1 = FUN_00780167(), cVar1 != '\0')) &&
     ((piVar2 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(), piVar2 != (int *)0x0 &&
      (cVar1 = (**(code **)(*piVar2 + 0x4c))(), cVar1 != '\0')))) {
    cVar1 = FUN_0078014f();
    if (cVar1 == '\0') {
      cVar1 = FUN_00780167();
      if (cVar1 != '\0') {
        pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x47ca4a;
        FUN_0078042e();
      }
    }
    else {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47ca30;
      FUN_00780556();
    }
    thunk_FUN_00479daf();
  }
  cVar1 = thunk_FUN_0042211b();
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x1ac) = *(undefined4 *)(in_ECX + 0x1a0);
    cVar1 = FUN_0077cd54();
    if ((cVar1 != '\0') && (*(char *)(in_ECX + 0x1b0) == '\0')) {
      FUN_0077d2c8();
    }
  }
  if (*(float *)(in_ECX + 0x1ac) == *(float *)(in_ECX + 0x1a0)) {
    *(undefined1 *)(in_ECX + 0x1b0) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x1b0) = 0;
  }
  if (*(char *)(*(int *)(DAT_00d0a410 + 0x2c) + 8) != '\0') {
    cVar1 = thunk_FUN_0042211b();
    if (cVar1 == '\0') {
      cVar1 = thunk_FUN_0042211b();
      if (cVar1 == '\0') {
        cVar1 = thunk_FUN_0042211b();
        if (cVar1 == '\0') {
          cVar1 = thunk_FUN_0042211b();
          if (cVar1 == '\0') {
            cVar1 = thunk_FUN_0042211b();
            if (cVar1 == '\0') {
              cVar1 = thunk_FUN_0042211b();
              if (cVar1 == '\0') {
                cVar1 = thunk_FUN_0042211b();
                if (cVar1 == '\0') {
                  cVar1 = thunk_FUN_0042211b();
                  if ((cVar1 == '\0') && (cVar1 = thunk_FUN_0042211b(), cVar1 == '\0'))
                  goto LAB_0047cc25;
                  cVar1 = *(char *)(in_ECX + 0x200);
                  *(undefined4 *)(in_ECX + 0x1fc) = *(undefined4 *)(in_ECX + 0x1a0);
                }
                else {
                  cVar1 = *(char *)(in_ECX + 0x1f8);
                  *(undefined4 *)(in_ECX + 500) = *(undefined4 *)(in_ECX + 0x1a0);
                }
              }
              else {
                cVar1 = *(char *)(in_ECX + 0x1f0);
                *(undefined4 *)(in_ECX + 0x1ec) = *(undefined4 *)(in_ECX + 0x1a0);
              }
            }
            else {
              cVar1 = *(char *)(in_ECX + 0x1e8);
              *(undefined4 *)(in_ECX + 0x1e4) = *(undefined4 *)(in_ECX + 0x1a0);
            }
          }
          else {
            cVar1 = *(char *)(in_ECX + 0x1e0);
            *(undefined4 *)(in_ECX + 0x1dc) = *(undefined4 *)(in_ECX + 0x1a0);
          }
        }
        else {
          cVar1 = *(char *)(in_ECX + 0x1d8);
          *(undefined4 *)(in_ECX + 0x1d4) = *(undefined4 *)(in_ECX + 0x1a0);
        }
      }
      else {
        cVar1 = *(char *)(in_ECX + 0x1d0);
        *(undefined4 *)(in_ECX + 0x1cc) = *(undefined4 *)(in_ECX + 0x1a0);
      }
    }
    else {
      cVar1 = *(char *)(in_ECX + 0x1c8);
      *(undefined4 *)(in_ECX + 0x1c4) = *(undefined4 *)(in_ECX + 0x1a0);
    }
    if (cVar1 == '\0') {
      FUN_007a957e();
    }
  }
LAB_0047cc25:
  if (*(float *)(in_ECX + 0x1c4) == *(float *)(in_ECX + 0x1a0)) {
    *(undefined1 *)(in_ECX + 0x1c8) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x1c8) = 0;
  }
  if (*(float *)(in_ECX + 0x1cc) == *(float *)(in_ECX + 0x1a0)) {
    *(undefined1 *)(in_ECX + 0x1d0) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x1d0) = 0;
  }
  if (*(float *)(in_ECX + 0x1d4) == *(float *)(in_ECX + 0x1a0)) {
    *(undefined1 *)(in_ECX + 0x1d8) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x1d8) = 0;
  }
  if (*(float *)(in_ECX + 0x1dc) == *(float *)(in_ECX + 0x1a0)) {
    *(undefined1 *)(in_ECX + 0x1e0) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x1e0) = 0;
  }
  if (*(float *)(in_ECX + 0x1e4) == *(float *)(in_ECX + 0x1a0)) {
    *(undefined1 *)(in_ECX + 0x1e8) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x1e8) = 0;
  }
  if (*(float *)(in_ECX + 0x1ec) == *(float *)(in_ECX + 0x1a0)) {
    *(undefined1 *)(in_ECX + 0x1f0) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x1f0) = 0;
  }
  if (*(float *)(in_ECX + 500) == *(float *)(in_ECX + 0x1a0)) {
    *(undefined1 *)(in_ECX + 0x1f8) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x1f8) = 0;
  }
  if (*(float *)(in_ECX + 0x1fc) == *(float *)(in_ECX + 0x1a0)) {
    *(undefined1 *)(in_ECX + 0x200) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x200) = 0;
  }
  *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x184) + *(float *)(in_ECX + 0x1a0);
LAB_0047cd4f:
  if ((((*(char *)(in_ECX + 0x8c2) != '\0') &&
       (piVar2 = (int *)(**(code **)(*DAT_00c06104 + 0x24))(), piVar2 != (int *)0x0)) &&
      (piVar2 = (int *)(**(code **)(*piVar2 + 0x34))(), piVar2 != (int *)0x0)) &&
     (cVar1 = (**(code **)(*piVar2 + 0x40))(), cVar1 == '\x01')) {
    cVar1 = thunk_FUN_0042211b();
    if (cVar1 == '\0') {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47cdbc;
      thunk_FUN_00422159();
    }
    else {
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47cd9c;
      thunk_FUN_00422159();
      pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x47cdab;
      thunk_FUN_00422159();
    }
    pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x47cdcb;
    thunk_FUN_00422159();
  }
  pbStack_170 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x47cdda;
  (**(code **)(*DAT_00c06104 + 0x2c))();
  return;
}


