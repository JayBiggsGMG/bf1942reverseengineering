/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047d157
 * Entry: 00402257
 * Naming: address-based
 */


undefined4 thunk_FUN_0047d157(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined1 auStack_4b4 [624];
  undefined1 auStack_244 [240];
  undefined1 auStack_154 [208];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [28];
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  thunk_FUN_00477a7f();
  thunk_FUN_00477927();
  iVar2 = FUN_004fb1b8(auStack_14);
  *(int *)(in_ECX + 0x31c) = iVar2;
  if (DAT_00c5692c == '\0') {
    iStack_8 = 0;
    if (0 < iVar2) {
      do {
        cVar1 = FUN_004f9f76(auStack_154);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_84,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_68,"BFMainNewRend\\Setup.cpp");
          iVar2 = FUN_006018db(4,abStack_68,0xbe9,abStack_84);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "Failed to get gameInput");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84);
        }
        thunk_FUN_00479303(auStack_154);
        if ((((*(int *)(in_ECX + 0x128) == 0) || (cVar1 = thunk_FUN_004971ba(), cVar1 == '\0')) &&
            (cVar1 = thunk_FUN_00471900(), cVar1 == '\0')) &&
           ((*(char *)(in_ECX + 300) == '\0' &&
            (puStack_c = *(undefined4 **)(in_ECX + 0x228),
            puStack_c != *(undefined4 **)(in_ECX + 0x22c))))) {
          do {
            uStack_10 = *puStack_c;
            cVar1 = FUN_004fbc19(auStack_244,uStack_10);
            if (cVar1 == '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_4c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_30,"BFMainNewRend\\Setup.cpp");
              iVar2 = FUN_006018db(4,abStack_30,0xbf7,abStack_4c);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                              "Failed to get playerInput");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_30);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_4c);
            }
            if (puStack_c == *(undefined4 **)(in_ECX + 0x228)) {
              thunk_FUN_00479e78(auStack_154,auStack_244);
            }
            thunk_FUN_0047c015(auStack_244,uStack_10);
            puStack_c = puStack_c + 1;
          } while (puStack_c != *(undefined4 **)(in_ECX + 0x22c));
        }
        iStack_8 = iStack_8 + 1;
        FUN_004f9fa4();
      } while (iStack_8 < *(int *)(in_ECX + 0x31c));
    }
  }
  else {
    thunk_FUN_00477a7f();
    uStack_10 = **(undefined4 **)(in_ECX + 0x228);
    iStack_8 = 0;
    if (0 < iVar2) {
      do {
        cVar1 = FUN_004fbc19(auStack_244,uStack_10);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_30,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4c,"BFMainNewRend\\Setup.cpp");
          iVar2 = FUN_006018db(4,abStack_4c,0xc0d,abStack_30);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "Failed to get playerInput");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
        }
        (**(code **)(*DAT_00c06104 + 0x2c))(uStack_10,auStack_4b4);
        cVar1 = FUN_004f9f76(auStack_154);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_68,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_84,"BFMainNewRend\\Setup.cpp");
          iVar2 = FUN_006018db(4,abStack_84,0xc16,abStack_68);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "Failed to get gameInput");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
        }
        thunk_FUN_00479303(auStack_154);
        FUN_006422d8(*(undefined4 *)(in_ECX + 0x184));
        piVar3 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
        (**(code **)(*piVar3 + 0x40))(&DAT_00c56cf8);
        iStack_8 = iStack_8 + 1;
        FUN_004f9fa4();
      } while (iStack_8 < *(int *)(in_ECX + 0x31c));
    }
  }
  return 1;
}


