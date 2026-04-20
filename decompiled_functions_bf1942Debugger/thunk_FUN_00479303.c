/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00479303
 * Entry: 0040a033
 * Naming: address-based
 */


void thunk_FUN_00479303(undefined4 *param_1)

{
  char cVar1;
  ushort *puVar2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined1 auStack_198 [8];
  undefined4 uStack_190;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_17c [8];
  undefined4 uStack_174;
  undefined4 uStack_170;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_94 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_78 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_8;
  
  if (*(int *)(in_ECX + 0x154) != 0) {
    for (iVar6 = 0x2f; iVar6 != 0; iVar6 = iVar6 + -1) {
      *param_1 = 0;
      param_1 = param_1 + 1;
    }
    *(int *)(in_ECX + 0x154) = *(int *)(in_ECX + 0x154) + -1;
    return;
  }
  cVar1 = thunk_FUN_00471900();
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00c54414 + 0x14))();
    goto LAB_00479a4d;
  }
  if (*(char *)(in_ECX + 0x14f) != '\0') {
    if (*(char *)(in_ECX + 0x1b8) == '\0') {
      if (*(char *)(in_ECX + 0x1c0) == '\0') {
        cVar1 = FUN_00782d3d();
        if (cVar1 != '\0') {
          for (iVar6 = 0x2f; iVar6 != 0; iVar6 = iVar6 + -1) {
            *param_1 = 0;
            param_1 = param_1 + 1;
          }
          *(undefined4 *)(in_ECX + 0x154) = 5;
          return;
        }
      }
      else {
        puVar7 = param_1;
        for (iVar6 = 0x2f; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        do {
          cVar1 = thunk_FUN_00470099();
        } while (cVar1 != '\0');
      }
    }
    else {
      puVar7 = param_1;
      for (iVar6 = 0x2f; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      do {
        cVar1 = thunk_FUN_00470099();
      } while (cVar1 != '\0');
    }
    if (*(float *)(in_ECX + 0x1b4) == *(float *)(in_ECX + 0x1a0)) {
      *(undefined1 *)(in_ECX + 0x1b8) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x1b8) = 0;
    }
    if (*(float *)(in_ECX + 0x1bc) == *(float *)(in_ECX + 0x1a0)) {
      *(undefined1 *)(in_ECX + 0x1c0) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x1c0) = 0;
    }
    *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x184) + *(float *)(in_ECX + 0x1a0);
    goto LAB_00479a4d;
  }
  if ((((*(char *)(in_ECX + 300) == '\0') && (iVar6 = thunk_FUN_00496b1e(), iVar6 != 0)) &&
      (DAT_00c5692c == '\0')) && (cVar1 = thunk_FUN_004b2159(), cVar1 == '\0')) {
    iVar6 = thunk_FUN_00496b1e();
    if (*(char *)(iVar6 + 0xa9) == '\0') {
      cVar1 = thunk_FUN_00477959();
      if (((cVar1 != '\0') && (*(char *)(*(int *)(in_ECX + 0x128) + 0x44c) != '\0')) &&
         (cVar1 = thunk_FUN_00496dae(), cVar1 != '\0')) {
        *(undefined4 *)(in_ECX + 0x1b4) = *(undefined4 *)(in_ECX + 0x1a0);
        *(undefined1 *)(in_ECX + 0x1b8) = 1;
        FUN_007827e6();
      }
      cVar1 = thunk_FUN_00477959();
      if (((cVar1 != '\0') && (*(char *)(*(int *)(in_ECX + 0x128) + 0x44c) != '\0')) &&
         (cVar1 = thunk_FUN_00496dae(), cVar1 != '\0')) {
        *(undefined4 *)(in_ECX + 0x1bc) = *(undefined4 *)(in_ECX + 0x1a0);
        *(undefined1 *)(in_ECX + 0x1c0) = 1;
        FUN_00782823();
      }
    }
    if ((((*(char *)(*(int *)(DAT_00d0a410 + 0x30) + 0x1c) != '\0') &&
         (cVar1 = thunk_FUN_00477959(), cVar1 != '\0')) &&
        (iVar6 = thunk_FUN_00496b1e(), iVar6 != 0)) &&
       (iVar6 = thunk_FUN_00496b1e(), *(char *)(iVar6 + 0xa9) == '\0')) {
      FUN_007a2fbb();
      thunk_FUN_00477997();
    }
    if (*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) == '\0') {
      cVar1 = thunk_FUN_00477959();
      if (cVar1 == '\0') {
        FUN_00780556();
        thunk_FUN_00477959();
        FUN_0078042e();
      }
      else {
        FUN_00780556();
      }
    }
    cVar1 = thunk_FUN_00477959();
    if (((cVar1 != '\0') && (iVar6 = (**(code **)(*DAT_00c06104 + 0x74))(), iVar6 == 2)) &&
       ((*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) == '\0' &&
        ((*(undefined4 *)(in_ECX + 0x20c) = *(undefined4 *)(in_ECX + 0x1a0),
         *(int *)(in_ECX + 0x210) == 0 && (*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) == '\0'))
        )))) {
      FUN_007807f5();
    }
    if (*(float *)(in_ECX + 0x20c) == *(float *)(in_ECX + 0x1a0)) {
      *(undefined4 *)(in_ECX + 0x210) = 1;
    }
    else {
      *(undefined4 *)(in_ECX + 0x210) = 0;
    }
    cVar1 = thunk_FUN_00477959();
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"BFMainNewRend\\Setup.cpp");
      uStack_170 = 0;
      uStack_174 = 0x47966a;
      iVar6 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "ScreenShot");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
      thunk_FUN_0049c3a9();
    }
    cVar1 = thunk_FUN_00477959();
    if (((cVar1 != '\0') && (*(char *)(*(int *)(DAT_00d0a410 + 0x30) + 0x1c) != '\0')) &&
       (*(char *)(DAT_00d15c88 + 8) != '\0')) {
      FUN_007a473c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"TOOLTIP_TURN_OFF");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_40,"TOOLTIP_ON");
      FUN_0060237b();
      pbStack_8 = abStack_17c;
      puVar2 = (ushort *)thunk_FUN_0046ff4d();
      uStack_190 = 0x479735;
      pbVar3 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)std::operator+(abStack_5c,puVar2);
      std::operator+(pbStack_8,pbVar3);
      FUN_0060237b(auStack_198,abStack_40);
      FUN_007a3fd6();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_5c);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_94);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_78);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    }
  }
  if ((*(char *)(in_ECX + 0x14c) != '\0') && (*(int *)(in_ECX + 0x128) != 0)) {
    cVar1 = thunk_FUN_00477959();
    if (((cVar1 != '\0') &&
        ((*(char *)(*(int *)(DAT_00d07898 + 0x18) + 0x18) == '\0' &&
         (*(int *)(*(int *)(DAT_00d07898 + 0x14) + 0x54) < 1)))) &&
       (cVar1 = thunk_FUN_0046fd85(), cVar1 == '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_40,"BFMainNewRend\\Setup.cpp");
      pbStack_8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)CONCAT31(pbStack_8._1_3_,*(undefined1 *)(*(int *)(in_ECX + 0x128) + 0x1bc));
      uStack_170 = 0;
      uStack_174 = 0x47982c;
      iVar6 = FUN_006018db();
      uStack_170 = 0x47983e;
      pbVar3 = pbStack_8;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                               "mMenu->getIsMainMenu(): ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,SUB41(pbVar3,0));
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      *(undefined1 *)(*(int *)(DAT_00d0a410 + 0x3c) + 0x3d) = 1;
      cVar1 = thunk_FUN_00496d82();
      if ((cVar1 == '\0') || (*(char *)(*(int *)(in_ECX + 0x128) + 0x188) != '\0')) {
        if (*(char *)(*(int *)(in_ECX + 0x128) + 0x188) != '\0') {
          thunk_FUN_00496b2b();
        }
      }
      else {
        if (*(char *)(*(int *)(in_ECX + 0x128) + 0x1bc) == '\0') {
          thunk_FUN_00496c5f();
        }
        if (*(int *)(in_ECX + 0x218) == 0) {
          if (*(char *)(in_ECX + 300) == '\0') {
            uVar5 = (**(code **)(*DAT_00c06104 + 0x74))();
            *(undefined4 *)(in_ECX + 0x214) = uVar5;
            iVar6 = (**(code **)(*DAT_00c06104 + 0x74))();
            bVar8 = iVar6 == 4;
          }
          else {
            iVar6 = (**(code **)(*DAT_00c06104 + 0x74))();
            bVar8 = iVar6 == *(int *)(in_ECX + 0x214);
          }
          if (!bVar8) {
            thunk_FUN_004710fa();
          }
        }
        if (*(char *)(in_ECX + 300) == '\0') {
          FUN_0077c7a9();
          bVar8 = *(char *)(in_ECX + 300) == '\0';
          if (!bVar8) goto LAB_00479904;
        }
        else {
LAB_00479904:
          FUN_0077d7ba();
          bVar8 = *(char *)(in_ECX + 300) == '\0';
        }
        *(bool *)(in_ECX + 300) = bVar8;
      }
    }
    iVar6 = (**(code **)(*DAT_00c06104 + 0x74))();
    if ((iVar6 == 2) && (DAT_00c24f28 != (int *)0x0)) {
      thunk_FUN_004718d7();
      (**(code **)(*DAT_00c24f28 + 0x58))();
      FUN_007814eb();
    }
    cVar1 = thunk_FUN_00477959();
    if (cVar1 != '\0') {
      pbStack_8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)CONCAT31(pbStack_8._1_3_,*(undefined1 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x1c))
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_40,"BFMainNewRend\\Setup.cpp");
      uStack_170 = 0;
      uStack_174 = 0x4799c6;
      iVar6 = FUN_006018db();
      uStack_170 = 0x4799d8;
      pbVar3 = pbStack_8;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                               "GIInGameMenu: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,SUB41(pbVar3,0));
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      FUN_007a2ec1();
    }
  }
  if ((*(char *)(in_ECX + 300) == '\0') && (cVar1 = thunk_FUN_00477959(), cVar1 != '\0')) {
    thunk_FUN_004710fa();
  }
  cVar1 = thunk_FUN_00477959();
  if (cVar1 != '\0') {
    *(char *)(in_ECX + 0x14e) = *(char *)(in_ECX + 0x14e) == '\0';
  }
LAB_00479a4d:
  (**(code **)(*DAT_00c54414 + 0x18))();
  cVar1 = thunk_FUN_00477959();
  if (((cVar1 != '\0') &&
      ((cVar1 = thunk_FUN_00496d92(), cVar1 != '\0' ||
       ((DAT_00c06104 != (int *)0x0 && (*(char *)(in_ECX + 0x3ee) != '\0')))))) &&
     (*(int *)(*(int *)(DAT_00d07898 + 0x38) + 8) == 0)) {
    thunk_FUN_00471900();
    thunk_FUN_004718d7();
    DAT_00c56f08 = 0;
    DAT_00c56f0c = DAT_00c56f10;
    cVar1 = thunk_FUN_00471900();
    if (cVar1 != '\0') {
      FUN_00780698();
    }
  }
  if ((*(char *)(in_ECX + 300) != '\0') && (*(int *)(in_ECX + 0x128) != 0)) {
    if ((*(char *)(*(int *)(DAT_00d07898 + 0x18) + 0x18) != '\0') &&
       (cVar1 = FUN_0079d388(), cVar1 != '\0')) {
      for (iVar6 = 0x2f; iVar6 != 0; iVar6 = iVar6 + -1) {
        *param_1 = 0;
        param_1 = param_1 + 1;
      }
      return;
    }
    uStack_170 = 0x479b24;
    FUN_0077dd04();
  }
  if (*(int *)(in_ECX + 0x128) != 0) {
    uStack_170 = 0x479b3e;
    thunk_FUN_004985be();
  }
  cVar1 = thunk_FUN_00477959();
  if (cVar1 != '\0') {
    *(undefined1 *)(in_ECX + 0x14d) = 1;
  }
  cVar1 = thunk_FUN_00477959();
  if (cVar1 != '\0') {
    FUN_00797180();
  }
  cVar1 = thunk_FUN_00477959();
  if (cVar1 != '\0') {
    FUN_0079713b();
  }
  return;
}


