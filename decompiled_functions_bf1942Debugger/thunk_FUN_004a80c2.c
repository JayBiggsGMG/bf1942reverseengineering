/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a80c2
 * Entry: 0040c22a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_004a80c2(void)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int in_ECX;
  undefined4 *puVar7;
  bool bVar8;
  float10 fVar9;
  undefined4 auStack_e0 [16];
  char acStack_a0 [16];
  undefined4 auStack_90 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [8];
  undefined4 auStack_2c [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  uint *puStack_10;
  undefined4 *puStack_c;
  char cStack_5;
  
  thunk_FUN_004a14ec();
  cVar2 = thunk_FUN_004a619d();
  if (cVar2 != '\0') {
    return 1;
  }
  if (*(char *)(in_ECX + 0xe9) != '\0') {
    return 1;
  }
  if ((*(char *)(DAT_00c1c248 + 0x3ee) != '\0') && (*(char *)(DAT_00c1c248 + 300) == '\0')) {
    return 1;
  }
  if (DAT_00bfbe20 == 0x1267) {
    uVar3 = (**(code **)(*DAT_00c549c4 + 0x174))();
    DAT_00bfbe20 = uVar3 & 0xff;
  }
  if ((*(char *)(in_ECX + 0x38) != '\0') &&
     (uVar3 = (**(code **)(*DAT_00c549c4 + 0x174))(), DAT_00bfbe20 != (uVar3 & 0xff))) {
    uVar3 = (**(code **)(*DAT_00c549c4 + 0x174))();
    DAT_00bfbe20 = uVar3 & 0xff;
    if (DAT_00bfbe20 == 0) {
      uVar1 = 0x42c80000;
    }
    else {
      uVar1 = 0x42700000;
    }
    *(undefined4 *)(DAT_00c1c248 + 0x17c) = uVar1;
  }
  if (((*(char *)(in_ECX + 0xd9) != '\0') && (0.0 < _DAT_00c1f620)) &&
     (fVar9 = (float10)FUN_00602944(), (float10)_DAT_00c1f620 <= fVar9)) {
    _DAT_00c1f5d8 = DAT_00c1c23c;
    _DAT_00c1f60c =
         (float)((fVar9 - (float10)_DAT_00c1f620) * (float10)1000.0 + (float10)_DAT_00c1f60c);
  }
  iVar4 = *DAT_00c549c4;
  (**(code **)(iVar4 + 0x30))();
  (**(code **)(iVar4 + 0x30))();
  (**(code **)(iVar4 + 0x3c))();
  cStack_5 = FUN_007a2f82();
  (**(code **)(*DAT_00c549c4 + 0x54))();
  (**(code **)(*DAT_00c549c4 + 0x4c))();
  if (*(char *)(in_ECX + 0xe9) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_34,"BFMainNewRend\\RenderSetup.cpp");
    iVar4 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "lost at beginFrame, don\'t do any more renderingen, just return");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
    return 0;
  }
  if ((*(char *)(DAT_00c1c248 + 300) != '\0') || (cStack_5 != '\0')) {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943();
    }
    if (*(int *)(DAT_00c1c248 + 0x128) != 0) {
      thunk_FUN_00497837();
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534();
    }
    if ((cStack_5 != '\0') &&
       (piStack_14 = (int *)(**(code **)(*DAT_00c285dc + 0x20))(), piStack_14 != (int *)0x0)) {
      iVar4 = (**(code **)(*DAT_00c56840 + 0x5c))();
      auStack_2c[2] = *(undefined4 *)(iVar4 + 0x20);
      auStack_2c[3] = *(undefined4 *)(iVar4 + 0x24);
      uStack_1c = *(undefined4 *)(iVar4 + 0x28);
      FUN_00783a65();
      FUN_0079ce99();
    }
    goto LAB_004a8c24;
  }
  FUN_00695cfb();
  (**(code **)(*DAT_00c56840 + 100))();
  thunk_FUN_0049d716();
  (**(code **)(*DAT_00c56840 + 0x60))();
  thunk_FUN_0049d5d9();
  thunk_FUN_0049f6be();
  thunk_FUN_0049f6be();
  thunk_FUN_0049f6be();
  thunk_FUN_0049f6be();
  if (*(char *)(in_ECX + 0xe1) != '\0') {
    thunk_FUN_0049fa09();
  }
  puStack_10 = DAT_00c56840;
  if (DAT_00c5692c == '\0') {
    thunk_FUN_004a801f();
  }
  else {
    thunk_FUN_004a8083();
  }
  FUN_00697d07();
  iVar4 = thunk_FUN_0047360f();
  if (iVar4 != 0) {
    (**(code **)(*DAT_00c06104 + 0x24))();
  }
  thunk_FUN_0047360f();
  thunk_FUN_004b1e74();
  (**(code **)(*DAT_00c3ada8 + 0x3c))();
  thunk_FUN_00491957();
  puVar5 = (undefined4 *)(**(code **)(*DAT_00c56840 + 0x5c))();
  puVar7 = auStack_e0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_00695daa();
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943();
  }
  puStack_c = (undefined4 *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (puStack_c != (undefined4 *)0x0) {
    if (*(int *)(DAT_00c1c248 + 0x174) != 0) {
      thunk_FUN_0046e666();
    }
    if (((*(char *)(DAT_00c1c248 + 300) == '\0') && (*(char *)(DAT_00c1c248 + 0x12e) != '\0')) &&
       (*(int *)(DAT_00c1c248 + 0x128) != 0)) {
      iVar4 = (**(code **)(*DAT_00c56840 + 0x5c))();
      auStack_2c[2] = *(undefined4 *)(iVar4 + 0x20);
      auStack_2c[3] = *(undefined4 *)(iVar4 + 0x24);
      uStack_1c = *(undefined4 *)(iVar4 + 0x28);
      FUN_00783a65();
    }
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534();
  }
  DAT_00c56840 = puStack_10;
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943();
  }
  iVar4 = *DAT_00c549c4;
  (**(code **)(iVar4 + 0x30))();
  (**(code **)(iVar4 + 0x30))();
  (**(code **)(iVar4 + 0x3c))();
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534();
  }
  if ((*(char *)(DAT_00c1c248 + 0x12e) != '\0') && (*(int *)(DAT_00c1c248 + 0x128) != 0)) {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943();
    }
    if (*(char *)(in_ECX + 0x122) == '\0') {
      thunk_FUN_00497837();
    }
    else {
      iVar4 = *DAT_00c549c4;
      (**(code **)(iVar4 + 0x30))();
      puStack_10 = (uint *)(**(code **)(*DAT_00c549c4 + 0x30))();
      (**(code **)(iVar4 + 0x30))();
      (**(code **)(iVar4 + 0x3c))();
      thunk_FUN_00497837();
      iVar4 = *DAT_00c549c4;
      (**(code **)(iVar4 + 0x30))();
      (**(code **)(iVar4 + 0x30))();
      (**(code **)(iVar4 + 0x3c))(0);
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534();
    }
  }
  cVar2 = thunk_FUN_00471900();
  if ((cVar2 == '\0') || (*(char *)(in_ECX + 0xe3) == '\0')) {
    if (DAT_00c54368 != 0) {
      FUN_00618c0f();
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943();
    }
    if (*(char *)(DAT_00c1c248 + 0x2e2) == '\0') {
      if (*(char *)(DAT_00c1c248 + 0x2e0) != '\0') goto LAB_004a86d3;
    }
    else {
      thunk_FUN_004a4294();
LAB_004a86d3:
      thunk_FUN_004a20db();
    }
    if (((*(char *)(DAT_00c1c248 + 0x2df) != '\0') || (*(char *)(in_ECX + 0x120) != '\0')) ||
       (*(char *)(in_ECX + 0x121) != '\0')) {
      puVar5 = (undefined4 *)(**(code **)(*DAT_00c56840 + 0x5c))();
      puVar7 = auStack_90;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      (**(code **)(*DAT_00c56840 + 0x58))();
      FUN_00695cfb();
      (**(code **)(*DAT_00c56840 + 100))();
      thunk_FUN_0049d716();
      (**(code **)(*DAT_00c56840 + 0x60))();
      thunk_FUN_0049d5d9();
      (**(code **)(*DAT_00c56840 + 0x5c))();
      thunk_FUN_0049d498();
      thunk_FUN_004a25b3();
      FUN_00695daa();
      (**(code **)(*DAT_00c56840 + 0x58))();
    }
    thunk_FUN_004919f5();
    if ((*(char *)(DAT_00c1c248 + 0x2e2) != '\0') &&
       (iVar4 = (**(code **)(*DAT_00c06104 + 8))(), iVar4 != 0)) {
      piVar6 = (int *)(**(code **)(*DAT_00c285dc + 0x2c))();
      puVar5 = (undefined4 *)piVar6[1];
      if (puVar5 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)*puVar5;
      }
      bVar8 = puVar7 == puVar5;
      piStack_14 = piVar6;
      while (puStack_c = puVar7, !bVar8) {
        if ((((int *)puVar7[2] != (int *)0x0) &&
            (puStack_10 = (uint *)(**(code **)(*(int *)puVar7[2] + 0x38))(),
            puStack_10 != (uint *)0x0)) &&
           (iVar4 = (**(code **)(*(int *)puStack_10[0x13] + 0xc))(), iVar4 == 0x9493)) {
          puVar5 = (undefined4 *)(**(code **)(*DAT_00c56840 + 0x5c))();
          puVar7 = auStack_90;
          for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
          (**(code **)(*DAT_00c56840 + 0x58))();
          FUN_00695cfb();
          (**(code **)(*DAT_00c56840 + 100))();
          thunk_FUN_0049d716();
          (**(code **)(*DAT_00c56840 + 0x60))();
          thunk_FUN_0049d5d9();
          (**(code **)(*DAT_00c56840 + 0x5c))();
          thunk_FUN_0049d498();
          puVar5 = (undefined4 *)FUN_0056fb9d();
          auStack_2c[2] = *puVar5;
          auStack_2c[3] = puVar5[1];
          uStack_1c = puVar5[2];
          iVar4 = (**(code **)(*DAT_00c56840 + 0x5c))();
          FUN_006a2801(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
          FUN_00695daa();
          (**(code **)(*DAT_00c56840 + 0x58))();
          FUN_00601cbf(abStack_50);
          thunk_FUN_004a0764();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
          puVar7 = puStack_c;
          piVar6 = piStack_14;
        }
        puVar7 = (undefined4 *)*puVar7;
        bVar8 = puVar7 == (undefined4 *)piVar6[1];
      }
    }
    if (((*(char *)(DAT_00c1c248 + 0x3ec) != '\0') || (*(char *)(DAT_00c1c248 + 0x3ed) != '\0')) ||
       ((*(char *)(DAT_00c1c248 + 0x158) != '\0' && (DAT_00d23874 != (int *)0x0)))) {
      puVar5 = (undefined4 *)(**(code **)(*DAT_00c56840 + 0x5c))();
      puVar7 = auStack_90;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      (**(code **)(*DAT_00c56840 + 0x58))();
      FUN_00695cfb();
      (**(code **)(*DAT_00c56840 + 100))();
      thunk_FUN_0049d716();
      (**(code **)(*DAT_00c56840 + 0x60))();
      thunk_FUN_0049d5d9();
      (**(code **)(*DAT_00c56840 + 0x5c))();
      thunk_FUN_0049d498();
      if (*(char *)(DAT_00c1c248 + 0x3ec) != '\0') {
        thunk_FUN_004a1af7();
      }
      if (*(char *)(DAT_00c1c248 + 0x3ed) != '\0') {
        thunk_FUN_004a1b88();
      }
      if ((*(char *)(DAT_00c1c248 + 0x158) != '\0') && (DAT_00d23874 != (int *)0x0)) {
        (**(code **)(*DAT_00d23874 + 0x38))();
      }
      FUN_00695daa();
      (**(code **)(*DAT_00c56840 + 0x58))();
    }
    if ((DAT_00c06104 != (int *)0x0) &&
       (piStack_14 = (int *)(**(code **)(*DAT_00c06104 + 8))(), piStack_14 != (int *)0x0)) {
      puVar5 = (undefined4 *)(**(code **)(*DAT_00c56840 + 0x5c))();
      puVar7 = auStack_90;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      (**(code **)(*DAT_00c56840 + 0x58))();
      FUN_00695cfb();
      (**(code **)(*DAT_00c56840 + 100))();
      thunk_FUN_0049d716();
      (**(code **)(*DAT_00c56840 + 0x60))();
      thunk_FUN_0049d5d9();
      (**(code **)(*DAT_00c56840 + 0x5c))();
      thunk_FUN_0049d498();
      (**(code **)(*piStack_14 + 0x2e0))();
      FUN_00695daa();
      (**(code **)(*DAT_00c56840 + 0x58))();
    }
    cVar2 = *(char *)(DAT_00c54368 + 0x24c8);
  }
  else {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943();
    }
    thunk_FUN_004a5d80();
    cVar2 = *(char *)(DAT_00c54368 + 0x24c8);
  }
  if (cVar2 != '\0') {
    FUN_00618534();
  }
  thunk_FUN_004a09d0();
  if ((((*(int *)(in_ECX + 0x40) != 0) && (*(char *)(DAT_00c1c248 + 0x12e) != '\0')) &&
      (iVar4 = thunk_FUN_0047360f(), iVar4 != 0)) &&
     ((iVar4 = (**(code **)(*DAT_00c06104 + 0x24))(), iVar4 != 0 &&
      (*(char *)(iVar4 + 0xa9) == '\0')))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe18,"ObjectEditor");
    cVar2 = thunk_FUN_004b2039();
    if (cVar2 == '\0') {
      uStack_18 = 0x3f800000;
      piStack_14 = (int *)0x3f800000;
      FUN_006a0869();
      FUN_006a0811();
      FUN_006a0d39();
    }
  }
LAB_004a8c24:
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943();
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943();
  }
  (**(code **)(*DAT_00c549c4 + 0x50))();
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00617943();
  }
  if (*(char *)(in_ECX + 0xe8) != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*DAT_00c549c4 + 0x30))();
    puVar7 = auStack_2c;
    for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    piVar6 = (int *)(**(code **)(*DAT_00c549c4 + 8))();
    if (piVar6 != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50,"");
      piStack_14 = (int *)*DAT_00c549c4;
      (**(code **)(*piVar6 + 0x1cc))();
      piVar6 = (int *)(*(code *)piStack_14[0x2d])();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*DAT_00c549c4 + 0xa4))();
        sprintf(acStack_a0,"ScreenShots/ScreenShot%d.tga");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_34,acStack_a0);
        (**(code **)(*DAT_00c549c8 + 0x14))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
        DAT_00c1f614 = DAT_00c1f614 + 1;
        (**(code **)(*piVar6 + 4))();
      }
    }
    *(undefined1 *)(in_ECX + 0xe8) = 0;
  }
  thunk_FUN_00474845();
  if (*(char *)(in_ECX + 0xe9) == '\0') {
    (**(code **)(*DAT_00c549c4 + 0x60))();
  }
  if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
     (FUN_00618534(), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
    FUN_00618534();
  }
  return 1;
}


