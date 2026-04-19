// Function: FUN_00466d80
// Address: 00466d80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00466d80(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 auStack_e8 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_cc [12];
  char acStack_c0 [16];
  undefined4 auStack_b0 [20];
  undefined4 auStack_60 [24];
  
  auStack_e8[2] = 0;
  auStack_e8[1] = 0x466d93;
  FUN_00461b10();
  auStack_e8[2] = 0x466d9a;
  cVar1 = FUN_00465300();
  if (cVar1 != '\0') {
    return 1;
  }
  if (*(char *)(param_1 + 0xe9) != '\0') {
    return 1;
  }
  if ((*(char *)(DAT_00971eac + 0x3ee) != '\0') && (*(char *)(DAT_00971eac + 300) == '\0')) {
    return 1;
  }
  if (DAT_009576e4 == 0x1267) {
    auStack_e8[2] = 0x466de7;
    uVar2 = (**(code **)(*DAT_009a99d4 + 0x174))();
    DAT_009576e4 = uVar2 & 0xff;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    auStack_e8[2] = 0x466e05;
    uVar2 = (**(code **)(*DAT_009a99d4 + 0x174))();
    if (DAT_009576e4 != (uVar2 & 0xff)) {
      auStack_e8[2] = 0x466e20;
      uVar2 = (**(code **)(*DAT_009a99d4 + 0x174))();
      DAT_009576e4 = uVar2 & 0xff;
      if (DAT_009576e4 == 0) {
        *(undefined4 *)(DAT_00971eac + 0x17c) = 0x42c80000;
      }
      else {
        *(undefined4 *)(DAT_00971eac + 0x17c) = 0x42700000;
      }
    }
  }
  if ((*(char *)(param_1 + 0xd9) != '\0') && (_DAT_008c41ac < DAT_00974e64)) {
    auStack_e8[2] = 0x466e6f;
    fVar8 = (float10)FUN_00581960();
    if ((float10)DAT_00974e64 <= fVar8) {
      _DAT_00974e20 = DAT_00971ea4;
      _DAT_00974e54 =
           (float)((fVar8 - (float10)DAT_00974e64) * (float10)_DAT_008c4fb4 + (float10)_DAT_00974e54
                  );
    }
  }
  iVar5 = *DAT_009a99d4;
  auStack_e8[2] = 0x466eb1;
  puVar3 = (undefined4 *)(**(code **)(iVar5 + 0x30))();
  auStack_e8[2] = 0x466ebc;
  iVar4 = (**(code **)(iVar5 + 0x30))();
  auStack_e8[2] = *(undefined4 *)(iVar4 + 4);
  auStack_e8[1] = *puVar3;
  auStack_e8[0] = 0;
  uStack_ec = 0;
  uStack_f0 = 0x466ed0;
  (**(code **)(iVar5 + 0x3c))();
  uStack_f0 = 0x466edd;
  cVar1 = FUN_006ccf10();
  if (cVar1 == '\0') {
    uStack_f8 = *(undefined4 *)(param_1 + 0xa8);
  }
  else {
    uStack_f8 = 0;
  }
  uStack_f0 = 0;
  uStack_f4 = 0x3f800000;
  (**(code **)(*DAT_009a99d4 + 0x54))();
  (**(code **)(*DAT_009a99d4 + 0x4c))();
  if (*(char *)(param_1 + 0xe9) != '\0') {
    return 0;
  }
  if ((*(char *)(DAT_00971eac + 300) != '\0') || (cVar1 != '\0')) {
    if (*(int *)(DAT_00971eac + 0x128) != 0) {
      FUN_0045d7c0();
    }
    if ((cVar1 != '\0') && (iVar5 = (**(code **)(*DAT_0097d76c + 0x20))(), iVar5 != 0)) {
      iVar5 = (**(code **)(*DAT_009ab868 + 0x5c))();
      auStack_e8[0] = *(undefined4 *)(iVar5 + 0x20);
      auStack_e8[1] = *(undefined4 *)(iVar5 + 0x24);
      auStack_e8[2] = *(undefined4 *)(iVar5 + 0x28);
      FUN_006ad0a0();
      FUN_006c6560();
    }
    goto LAB_00467600;
  }
  FUN_006038c0();
  (**(code **)(*DAT_009ab868 + 100))();
  FUN_0045fdc0();
  (**(code **)(*DAT_009ab868 + 0x60))();
  FUN_0045fd50();
  FUN_004606b0();
  FUN_004606b0();
  FUN_004606b0();
  FUN_004606b0();
  if (*(char *)(param_1 + 0xe1) != '\0') {
    FUN_004607d0();
  }
  piVar6 = DAT_009ab868;
  if (DAT_009ab94c == '\0') {
    FUN_00466cd0();
  }
  else {
    FUN_00466d40();
  }
  FUN_006045f0();
  iVar5 = FUN_0075df60();
  if (iVar5 != 0) {
    (**(code **)(*DAT_0095f8d4 + 0x24))();
  }
  FUN_0075df60();
  FUN_0046e900();
  (**(code **)(*DAT_0098fe88 + 0x3c))();
  FUN_00459360();
  puVar3 = (undefined4 *)(**(code **)(*DAT_009ab868 + 0x5c))();
  puVar7 = auStack_60;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_00603900();
  iVar5 = (**(code **)(*DAT_0097d76c + 0x20))();
  if (iVar5 != 0) {
    if (*(int *)(DAT_00971eac + 0x174) != 0) {
      FUN_00440920();
    }
    if (((*(char *)(DAT_00971eac + 300) == '\0') && (*(char *)(DAT_00971eac + 0x12e) != '\0')) &&
       (*(int *)(DAT_00971eac + 0x128) != 0)) {
      iVar5 = (**(code **)(*DAT_009ab868 + 0x5c))();
      auStack_e8[0] = *(undefined4 *)(iVar5 + 0x20);
      auStack_e8[1] = *(undefined4 *)(iVar5 + 0x24);
      auStack_e8[2] = *(undefined4 *)(iVar5 + 0x28);
      FUN_006ad0a0();
    }
  }
  iVar5 = *DAT_009a99d4;
  DAT_009ab868 = piVar6;
  (**(code **)(iVar5 + 0x30))();
  (**(code **)(iVar5 + 0x30))();
  (**(code **)(iVar5 + 0x3c))();
  if ((*(char *)(DAT_00971eac + 0x12e) != '\0') && (*(int *)(DAT_00971eac + 0x128) != 0)) {
    if (*(char *)(param_1 + 0x122) == '\0') {
      FUN_0045d7c0();
    }
    else {
      iVar5 = *DAT_009a99d4;
      (**(code **)(iVar5 + 0x30))();
      (**(code **)(*DAT_009a99d4 + 0x30))();
      (**(code **)(iVar5 + 0x30))();
      (**(code **)(iVar5 + 0x3c))();
      FUN_0045d7c0();
      iVar5 = *DAT_009a99d4;
      (**(code **)(iVar5 + 0x30))();
      (**(code **)(iVar5 + 0x30))();
      (**(code **)(iVar5 + 0x3c))(0);
    }
  }
  cVar1 = FUN_004429d0();
  if ((cVar1 == '\0') || (*(char *)(param_1 + 0xe3) == '\0')) {
    if (DAT_009ab5f8 != 0) {
      FUN_005a9380();
    }
    if (*(char *)(DAT_00971eac + 0x2e2) == '\0') {
      if (*(char *)(DAT_00971eac + 0x2e0) != '\0') goto LAB_0046725c;
    }
    else {
      FUN_00463740();
LAB_0046725c:
      FUN_004626f0();
    }
    if (((*(char *)(DAT_00971eac + 0x2df) != '\0') || (*(char *)(param_1 + 0x120) != '\0')) ||
       (*(char *)(param_1 + 0x121) != '\0')) {
      puVar3 = (undefined4 *)(**(code **)(*DAT_009ab868 + 0x5c))();
      puVar7 = auStack_b0;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      (**(code **)(*DAT_009ab868 + 0x58))();
      FUN_006038c0();
      (**(code **)(*DAT_009ab868 + 100))();
      FUN_0045fdc0();
      (**(code **)(*DAT_009ab868 + 0x60))();
      FUN_0045fd50();
      (**(code **)(*DAT_009ab868 + 0x5c))();
      FUN_0045fce0();
      FUN_00461e50();
      FUN_00603900();
      (**(code **)(*DAT_009ab868 + 0x58))();
    }
    FUN_00459400();
    if (((*(char *)(DAT_00971eac + 0x3ec) != '\0') || (*(char *)(DAT_00971eac + 0x3ed) != '\0')) ||
       ((*(char *)(DAT_00971eac + 0x158) != '\0' && (DAT_00a7860c != (int *)0x0)))) {
      puVar3 = (undefined4 *)(**(code **)(*DAT_009ab868 + 0x5c))();
      puVar7 = auStack_b0;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      (**(code **)(*DAT_009ab868 + 0x58))();
      FUN_006038c0();
      (**(code **)(*DAT_009ab868 + 100))();
      FUN_0045fdc0();
      (**(code **)(*DAT_009ab868 + 0x60))();
      FUN_0045fd50();
      (**(code **)(*DAT_009ab868 + 0x5c))();
      FUN_0045fce0();
      if (*(char *)(DAT_00971eac + 0x3ec) != '\0') {
        FUN_00462340();
      }
      if (*(char *)(DAT_00971eac + 0x3ed) != '\0') {
        FUN_004623c0();
      }
      if ((*(char *)(DAT_00971eac + 0x158) != '\0') && (DAT_00a7860c != (int *)0x0)) {
        (**(code **)(*DAT_00a7860c + 0x38))();
      }
      FUN_00603900();
      (**(code **)(*DAT_009ab868 + 0x58))();
    }
    if ((DAT_0095f8d4 != (int *)0x0) &&
       (piVar6 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(), piVar6 != (int *)0x0)) {
      puVar3 = (undefined4 *)(**(code **)(*DAT_009ab868 + 0x5c))();
      puVar7 = auStack_b0;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      (**(code **)(*DAT_009ab868 + 0x58))();
      FUN_006038c0();
      (**(code **)(*DAT_009ab868 + 100))();
      FUN_0045fdc0();
      (**(code **)(*DAT_009ab868 + 0x60))();
      FUN_0045fd50();
      (**(code **)(*DAT_009ab868 + 0x5c))();
      FUN_0045fce0();
      (**(code **)(*piVar6 + 0x2e0))();
      FUN_00603900();
      (**(code **)(*DAT_009ab868 + 0x58))();
    }
  }
  else {
    FUN_00464ee0();
  }
  FUN_00461400();
  if ((((*(int *)(param_1 + 0x40) != 0) && (*(char *)(DAT_00971eac + 0x12e) != '\0')) &&
      (iVar5 = FUN_0075df60(), iVar5 != 0)) &&
     ((iVar5 = (**(code **)(*DAT_0095f8d4 + 0x24))(), iVar5 != 0 &&
      (*(char *)(iVar5 + 0xa9) == '\0')))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee8,"ObjectEditor");
    cVar1 = FUN_0046ead0();
    if (cVar1 == '\0') {
      auStack_e8[0] = 0x3f800000;
      auStack_e8[1] = 0x3f800000;
      FUN_00608530();
      FUN_006084e0();
      FUN_00608ae0();
    }
  }
LAB_00467600:
  (**(code **)(*DAT_009a99d4 + 0x50))();
  if (*(char *)(param_1 + 0xe8) != '\0') {
    puVar3 = (undefined4 *)(**(code **)(*DAT_009a99d4 + 0x30))();
    puVar7 = auStack_e8;
    for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    piVar6 = (int *)(**(code **)(*DAT_009a99d4 + 8))();
    if (piVar6 != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_cc,"");
      iVar5 = *DAT_009a99d4;
      (**(code **)(*piVar6 + 0x1cc))();
      piVar6 = (int *)(**(code **)(iVar5 + 0xb4))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_cc);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*DAT_009a99d4 + 0xa4))();
        sprintf(acStack_c0,"ScreenShots/ScreenShot%d.tga");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_f8,acStack_c0);
        (**(code **)(*DAT_009a99d8 + 0x14))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffff00);
        DAT_00974e5c = DAT_00974e5c + 1;
        (**(code **)(*piVar6 + 4))();
      }
    }
    *(undefined1 *)(param_1 + 0xe8) = 0;
  }
  FUN_00444670();
  if (*(char *)(param_1 + 0xe9) == '\0') {
    (**(code **)(*DAT_009a99d4 + 0x60))();
  }
  return 1;
}


