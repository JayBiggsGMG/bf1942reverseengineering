// Function: FUN_00448520
// Address: 00448520


void __thiscall FUN_00448520(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  ushort *puVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined1 auStack_d8 [8];
  undefined4 uStack_d0;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_bc [16];
  undefined4 uStack_ac;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_54 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_1c [28];
  
  if (*(int *)(param_1 + 0x154) != 0) {
    for (iVar6 = 0x37; iVar6 != 0; iVar6 = iVar6 + -1) {
      *param_2 = 0;
      param_2 = param_2 + 1;
    }
    *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + -1;
    return;
  }
  iVar6 = *(int *)(DAT_00a5f1a8 + 0x30);
  if (*(char *)(param_1 + 0x3ee) == '\0') {
    cVar1 = *(char *)(*(int *)(param_1 + 0x2d8) + 0xe3);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xa29);
  }
  if (cVar1 != '\0') goto LAB_00449396;
  if ((*(char *)(*(int *)(param_1 + 0x128) + 0x474) != '\0') ||
     (*(char *)(*(int *)(param_1 + 0x128) + 0x47c) != '\0')) {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x4485b2;
    FUN_00446ed0();
  }
  if (0 < *(int *)(param_1 + 0x208)) {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x4485c7;
    piVar2 = (int *)(**(code **)(*DAT_009a2388 + 0x10))();
    if (piVar2 != (int *)0x0) {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x4485d4;
      cVar1 = (**(code **)(*piVar2 + 0x4c))();
      if (cVar1 != '\0') {
        *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_1 + 0x1a0);
      }
    }
  }
  if (*(float *)(param_1 + 0x204) == *(float *)(param_1 + 0x1a0)) {
    uVar3 = *(int *)(param_1 + 0x208) + 1;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x208) - 1;
  }
  *(uint *)(param_1 + 0x208) = uVar3;
  if (5 < (int)uVar3) {
    uVar3 = 5;
  }
  *(uint *)(param_1 + 0x208) = uVar3;
  uVar3 = uVar3 & ((int)uVar3 < 0) - 1;
  *(uint *)(param_1 + 0x208) = uVar3;
  if (0 < (int)uVar3) {
    *(float *)(param_1 + 0x1a0) = *(float *)(param_1 + 0x184) + *(float *)(param_1 + 0x1a0);
    return;
  }
  cVar1 = FUN_006d8480();
  if (cVar1 != '\0') {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x448669;
    piVar2 = (int *)(**(code **)(*DAT_009a2388 + 0x10))();
    if (piVar2 != (int *)0x0) {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x448676;
      cVar1 = (**(code **)(*piVar2 + 0x28))();
      if (cVar1 != '\0') {
        FUN_006d8420();
      }
    }
    puVar8 = param_2;
    for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  if (*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) == '\0') {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x4486b4;
    cVar1 = FUN_00407d60();
    if (cVar1 == '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x1;
      uStack_ac = 0x4486d8;
      FUN_006a9c90();
    }
    else {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x1;
      uStack_ac = 0x4486c7;
      FUN_006a9c90();
      *(undefined1 *)(param_1 + 0x1b0) = 1;
    }
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x4486e1;
    cVar1 = FUN_00407d60();
    if (cVar1 == '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x1;
      uStack_ac = 0x448705;
      FUN_006a9b60();
    }
    else {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x1;
      uStack_ac = 0x4486f4;
      FUN_006a9b60();
      *(undefined1 *)(param_1 + 0x1b0) = 1;
    }
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x44870e;
    cVar1 = FUN_00407d60();
    if (cVar1 == '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x448738;
      cVar1 = FUN_00407d60();
      if (cVar1 == '\0') goto LAB_00448765;
      cVar1 = FUN_006b2180();
    }
    else {
      cVar1 = FUN_006b2180();
    }
    if (cVar1 != '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x44875d;
      FUN_006b2920();
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x448765;
      FUN_00446ed0();
    }
  }
LAB_00448765:
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x44876e;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    FUN_0045ce30();
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x448786;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    FUN_006acb30();
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x44879e;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    cVar1 = FUN_006cd760();
    if ((cVar1 != '\0') && (*(char *)(iVar6 + 0x90) != '\0')) {
      if ((param_2[0x38] & 0x4000) != 0) {
        param_2[0xe] = 0;
      }
      *(undefined4 *)(iVar6 + 0x84) = 0;
      FUN_006cd070();
    }
    FUN_006d7a00();
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x4487ef;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    cVar1 = FUN_006cd760();
    if ((cVar1 != '\0') && (*(char *)(iVar6 + 0x90) != '\0')) {
      if ((param_2[0x38] & 0x8000) != 0) {
        param_2[0xf] = 0;
      }
      *(undefined4 *)(iVar6 + 0x84) = 1;
      FUN_006cd070();
    }
    FUN_006d7a00();
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x448844;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    cVar1 = FUN_006cd760();
    if ((cVar1 != '\0') && (*(char *)(iVar6 + 0x90) != '\0')) {
      if ((param_2[0x38] & 0x10000) != 0) {
        param_2[0x10] = 0;
      }
      *(undefined4 *)(iVar6 + 0x84) = 2;
      FUN_006cd070();
    }
    FUN_006d7a00();
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x448898;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    cVar1 = FUN_006cd760();
    if ((cVar1 != '\0') && (*(char *)(iVar6 + 0x90) != '\0')) {
      if ((param_2[0x38] & 0x20000) != 0) {
        param_2[0x11] = 0;
      }
      *(undefined4 *)(iVar6 + 0x84) = 3;
      FUN_006cd070();
    }
    FUN_006d7a00();
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x4488ed;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    cVar1 = FUN_006cd760();
    if ((cVar1 != '\0') && (*(char *)(iVar6 + 0x90) != '\0')) {
      if ((param_2[0x38] & 0x40000) != 0) {
        param_2[0x12] = 0;
      }
      *(undefined4 *)(iVar6 + 0x84) = 4;
      FUN_006cd070();
    }
    FUN_006d7a00();
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x448942;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    FUN_006d7a00();
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x44895c;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    if (*(char *)(DAT_00a6aa20 + 8) == '\0') {
      if (*(char *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2c) == '\0') {
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x448a63;
        FUN_006d5460();
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x448a72;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_70,"TOOLTIP_TURN_OFF");
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x448a81;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_8c,"TOOLTIP_ON");
        pbStack_a8 = abStack_54;
        uStack_ac = 0x448a9e;
        FUN_005815b0();
        puVar4 = (ushort *)FUN_00441cb0();
        uStack_d0 = 0x448aca;
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)std::operator+(abStack_1c,puVar4);
        std::operator+(abStack_bc,pbVar5);
        FUN_005815b0(auStack_d8,abStack_8c);
        FUN_006ce5a0();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_1c);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_38);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70);
      }
      else {
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x448b41;
        FUN_006d5460();
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x448b50;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_70,"TOOLTIP_TURN_ON");
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x448b5f;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_8c,"TOOLTIP_OFF");
        pbStack_a8 = abStack_54;
        uStack_ac = 0x448b7c;
        FUN_005815b0();
        puVar4 = (ushort *)FUN_00441cb0();
        uStack_d0 = 0x448ba8;
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)std::operator+(abStack_1c,puVar4);
        std::operator+(abStack_bc,pbVar5);
        FUN_005815b0(auStack_d8,abStack_8c);
        FUN_006ce5a0();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_1c);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_38);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70);
        *(undefined1 *)(DAT_00a6aa20 + 0x2fd) = 1;
      }
      FUN_006d6450();
    }
    else {
      FUN_006cede0();
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x448989;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_8c,"TOOLTIP_TURN_OFF");
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x448998;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_70,"TOOLTIP_ON");
      pbStack_a8 = abStack_1c;
      uStack_ac = 0x4489b8;
      FUN_005815b0();
      puVar4 = (ushort *)FUN_00441cb0();
      uStack_d0 = 0x4489e1;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)std::operator+(abStack_54,puVar4);
      std::operator+(abStack_bc,pbVar5);
      FUN_005815b0(auStack_d8,abStack_70);
      FUN_006ce5a0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_54);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_38);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c);
    }
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x448c30;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    FUN_0045f3e0();
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x448c48;
  cVar1 = FUN_00407d60();
  if ((cVar1 != '\0') && (cVar1 = FUN_0045d030(), cVar1 != '\0')) {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x448c64;
    fVar9 = (float10)FUN_004465d0();
    *(float *)(param_1 + 0x150) = (float)fVar9;
    *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 0x1a0);
    FUN_006ac0a0();
  }
  if (*(float *)(param_1 + 0x1b4) == *(float *)(param_1 + 0x1a0)) {
    *(undefined1 *)(param_1 + 0x1b8) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x1b8) = 0;
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x448cad;
  cVar1 = FUN_00407d60();
  if ((cVar1 != '\0') && (cVar1 = FUN_0045d030(), cVar1 != '\0')) {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x448cc9;
    fVar9 = (float10)FUN_004465d0();
    *(float *)(param_1 + 0x150) = (float)fVar9;
    *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0x1a0);
    FUN_006ac0e0();
  }
  if (*(float *)(param_1 + 0x1bc) == *(float *)(param_1 + 0x1a0)) {
    *(undefined1 *)(param_1 + 0x1c0) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x1c0) = 0;
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x448d12;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    cVar1 = FUN_006a65b0();
    if (cVar1 == '\0') {
      if (*(char *)(iVar6 + 0x90) == '\0') {
        FUN_006d4a60();
        *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x1a0);
      }
      else {
        FUN_006ccae0();
      }
    }
    else {
      FUN_006a6c60();
    }
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x448d68;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    cVar1 = FUN_006a65b0();
    if (cVar1 == '\0') {
      if (*(char *)(iVar6 + 0x90) == '\0') {
        FUN_006d4ae0();
        *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x1a0);
      }
      else {
        FUN_006ccb30();
      }
    }
    else {
      FUN_006a6c80();
    }
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x448dbd;
  cVar1 = FUN_00407d60();
  if (cVar1 == '\0') {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x448dca;
    cVar1 = FUN_00407d60();
    if (cVar1 != '\0') goto LAB_00448dd2;
  }
  else {
LAB_00448dd2:
    if (*(char *)(param_1 + 0x1a8) == '\0') {
      if (*(char *)(param_1 + 0x1b0) != '\0') {
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x448e2c;
        cVar1 = FUN_00407d60();
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1a0);
          goto LAB_0044900d;
        }
      }
      if ((*(char *)(*(int *)(DAT_00a5f1a8 + 0x24) + 0x10) == '\0') ||
         (*(char *)(*(int *)(DAT_00a5f1a8 + 0x24) + 0x11) != '\0')) {
        if (*(char *)(iVar6 + 0x90) == '\0') {
          pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)0x448ffe;
          cVar1 = FUN_00407d60();
          if (cVar1 != '\0') {
            FUN_006acb20();
          }
        }
        else {
          if ((param_2[0x38] & 0x100) != 0) {
            param_2[8] = 0;
          }
          if ((param_2[0x38] & 0x800000) != 0) {
            param_2[0x17] = 0;
          }
          FUN_006cd070();
        }
      }
      else {
        iVar6 = FUN_00412340();
        if ((param_2[0x38] & 0x100) != 0) {
          param_2[8] = 0;
        }
        if ((param_2[0x38] & 0x800000) != 0) {
          param_2[0x17] = 0;
        }
        if (*(int *)(param_1 + 0x170) == iVar6) {
          FUN_006d4be0();
        }
        else {
          switch(iVar6) {
          case 1:
            if ((param_2[0x38] & 0x4000) != 0) {
              param_2[0xe] = 0x3f800000;
              *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x1a0);
              goto LAB_0044900d;
            }
            break;
          case 2:
            if ((param_2[0x38] & 0x8000) != 0) {
              param_2[0xf] = 0x3f800000;
              *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x1a0);
              goto LAB_0044900d;
            }
            break;
          case 3:
            if ((param_2[0x38] & 0x10000) != 0) {
              param_2[0x10] = 0x3f800000;
              *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x1a0);
              goto LAB_0044900d;
            }
            break;
          case 4:
            if ((param_2[0x38] & 0x20000) != 0) {
              param_2[0x11] = 0x3f800000;
              *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x1a0);
              goto LAB_0044900d;
            }
            break;
          case 5:
            if ((param_2[0x38] & 0x40000) != 0) {
              param_2[0x12] = 0x3f800000;
              *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x1a0);
              goto LAB_0044900d;
            }
            break;
          case 6:
            if ((param_2[0x38] & 0x80000) != 0) {
              param_2[0x13] = 0x3f800000;
            }
          }
          *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x1a0);
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x1a0);
      if ((param_2[0x38] & 0x100) != 0) {
        param_2[8] = 0;
      }
      if ((param_2[0x38] & 0x800000) != 0) {
        param_2[0x17] = 0;
      }
    }
  }
LAB_0044900d:
  cVar1 = FUN_006a9800();
  if ((cVar1 != '\0') || (cVar1 = FUN_006a9830(), cVar1 != '\0')) {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x449038;
    piVar2 = (int *)(**(code **)(*DAT_009a2388 + 0x10))();
    if (piVar2 != (int *)0x0) {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x449045;
      cVar1 = (**(code **)(*piVar2 + 0x4c))();
      if (cVar1 != '\0') {
        cVar1 = FUN_006a9800();
        if (cVar1 == '\0') {
          cVar1 = FUN_006a9830();
          if (cVar1 != '\0') {
            pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)0x1;
            uStack_ac = 0x449081;
            FUN_006a9b60();
          }
        }
        else {
          pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)0x1;
          uStack_ac = 0x449067;
          FUN_006a9c90();
        }
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x449089;
        FUN_00446ed0();
      }
    }
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x449092;
  cVar1 = FUN_00407d60();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1a0);
    cVar1 = FUN_006a65b0();
    if ((cVar1 != '\0') && (*(char *)(param_1 + 0x1b0) == '\0')) {
      FUN_006a6a60();
    }
  }
  if (*(float *)(param_1 + 0x1ac) == *(float *)(param_1 + 0x1a0)) {
    *(undefined1 *)(param_1 + 0x1b0) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x1b0) = 0;
  }
  if (*(char *)(*(int *)(DAT_00a5f1a8 + 0x2c) + 8) != '\0') {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x449106;
    cVar1 = FUN_00407d60();
    if (cVar1 == '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x449134;
      cVar1 = FUN_00407d60();
      if (cVar1 == '\0') {
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x449162;
        cVar1 = FUN_00407d60();
        if (cVar1 == '\0') {
          pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)0x449190;
          cVar1 = FUN_00407d60();
          if (cVar1 == '\0') {
            pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)0x4491be;
            cVar1 = FUN_00407d60();
            if (cVar1 == '\0') {
              pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                            *)0x4491ec;
              cVar1 = FUN_00407d60();
              if (cVar1 == '\0') {
                pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                              *)0x449213;
                cVar1 = FUN_00407d60();
                if (cVar1 == '\0') {
                  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                *)0x44923a;
                  cVar1 = FUN_00407d60();
                  if (cVar1 == '\0') {
                    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                  *)0x449247;
                    cVar1 = FUN_00407d60();
                    if (cVar1 == '\0') goto LAB_0044926a;
                  }
                  *(undefined4 *)(param_1 + 0x1fc) = *(undefined4 *)(param_1 + 0x1a0);
                  cVar1 = *(char *)(param_1 + 0x200);
                }
                else {
                  cVar1 = *(char *)(param_1 + 0x1f8);
                  *(undefined4 *)(param_1 + 500) = *(undefined4 *)(param_1 + 0x1a0);
                }
              }
              else {
                cVar1 = *(char *)(param_1 + 0x1f0);
                *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(param_1 + 0x1a0);
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_1 + 0x1a0);
              cVar1 = *(char *)(param_1 + 0x1e8);
            }
          }
          else {
            cVar1 = *(char *)(param_1 + 0x1e0);
            *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_1 + 0x1a0);
          }
        }
        else {
          cVar1 = *(char *)(param_1 + 0x1d8);
          *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_1 + 0x1a0);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x1a0);
        cVar1 = *(char *)(param_1 + 0x1d0);
      }
    }
    else {
      cVar1 = *(char *)(param_1 + 0x1c8);
      *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_1 + 0x1a0);
    }
    if (cVar1 == '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x44926a;
      FUN_006d42a0();
    }
  }
LAB_0044926a:
  if (*(float *)(param_1 + 0x1c4) == *(float *)(param_1 + 0x1a0)) {
    *(undefined1 *)(param_1 + 0x1c8) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x1c8) = 0;
  }
  if (*(float *)(param_1 + 0x1cc) == *(float *)(param_1 + 0x1a0)) {
    *(undefined1 *)(param_1 + 0x1d0) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x1d0) = 0;
  }
  if (*(float *)(param_1 + 0x1d4) == *(float *)(param_1 + 0x1a0)) {
    *(undefined1 *)(param_1 + 0x1d8) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x1d8) = 0;
  }
  if (*(float *)(param_1 + 0x1dc) == *(float *)(param_1 + 0x1a0)) {
    *(undefined1 *)(param_1 + 0x1e0) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x1e0) = 0;
  }
  if (*(float *)(param_1 + 0x1e4) == *(float *)(param_1 + 0x1a0)) {
    *(undefined1 *)(param_1 + 0x1e8) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x1e8) = 0;
  }
  if (*(float *)(param_1 + 0x1ec) == *(float *)(param_1 + 0x1a0)) {
    *(undefined1 *)(param_1 + 0x1f0) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x1f0) = 0;
  }
  if (*(float *)(param_1 + 500) == *(float *)(param_1 + 0x1a0)) {
    *(undefined1 *)(param_1 + 0x1f8) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x1f8) = 0;
  }
  if (*(float *)(param_1 + 0x1fc) == *(float *)(param_1 + 0x1a0)) {
    *(undefined1 *)(param_1 + 0x200) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x200) = 0;
  }
  *(float *)(param_1 + 0x1a0) = *(float *)(param_1 + 0x184) + *(float *)(param_1 + 0x1a0);
LAB_00449396:
  if (*(char *)(param_1 + 0x8c2) != '\0') {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x4493b7;
    piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 0x24))();
    if (((piVar2 != (int *)0x0) &&
        (piVar2 = (int *)(**(code **)(*piVar2 + 0x34))(), piVar2 != (int *)0x0)) &&
       (cVar1 = (**(code **)(*piVar2 + 0x40))(), cVar1 == '\x01')) {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x4493da;
      cVar1 = FUN_00407d60();
      if (cVar1 == '\0') {
        if ((param_2[0x38] & 0x10) != 0) {
          param_2[4] = 0;
        }
        if ((param_2[0x38] & 0x20) != 0) {
          param_2[5] = 0;
        }
      }
      else {
        if ((param_2[0x38] & 2) != 0) {
          param_2[1] = 0;
        }
        if ((param_2[0x38] & 4) != 0) {
          param_2[2] = 0;
        }
        if ((param_2[0x38] & 1) != 0) {
          *param_2 = 0;
        }
      }
    }
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)param_3;
  uStack_ac = 0x44943f;
  (**(code **)(*DAT_0095f8d4 + 0x2c))();
  return;
}


