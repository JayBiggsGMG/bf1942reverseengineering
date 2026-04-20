/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004752ef
 * Entry: 00406a91
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_004752ef(void)

{
  int iVar1;
  HWND pHVar2;
  HWND pHVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  code *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [220];
  int iStack_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  int iStack_c;
  uint uStack_8;
  
  uStack_8 = 0x3f;
  if (*(char *)(in_ECX + 0x3ee) != '\0') {
    uStack_8 = 2;
  }
  iStack_c = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_28,"BFMainNewRend\\Setup.cpp");
  iVar1 = FUN_006018db(0,abStack_28,0xf07,abStack_44);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "tryInitInput");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
  thunk_FUN_00474845();
  while( true ) {
    pHVar2 = (HWND)(**(code **)(**(int **)(in_ECX + 0xc4) + 0x3c))();
    pHVar3 = GetFocus();
    in_ECX = iStack_c;
    if (pHVar3 == pHVar2) break;
    thunk_FUN_00474845();
    if (*(char *)(in_ECX + 0x14d) != '\0') {
      return 0;
    }
  }
  (**(code **)(*DAT_00c4d2a8 + 0xc))(&uStack_8);
  pcVar5 = operator<<_exref;
  if (uStack_8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,"BFMainNewRend\\Setup.cpp");
    iVar1 = FUN_006018db(0,abStack_44,0xf18,abStack_28);
    pcVar5 = operator<<_exref;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "failed to init any inputDevices, try again");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    iStack_48 = 0;
    do {
      if (uStack_8 != 0) goto LAB_004754a8;
      Sleep(500);
      iVar1 = iStack_c;
      thunk_FUN_00474845();
      while( true ) {
        pHVar2 = (HWND)(**(code **)(**(int **)(iVar1 + 0xc4) + 0x3c))();
        pHVar3 = GetFocus();
        iVar1 = iStack_c;
        if (pHVar3 == pHVar2) break;
        thunk_FUN_00474845();
        if (*(char *)(iVar1 + 0x14d) != '\0') {
          return 0;
        }
      }
      (**(code **)(*DAT_00c4d2a8 + 0xc))(&uStack_8);
      iStack_48 = iStack_48 + 1;
      pcVar5 = operator<<_exref;
    } while (iStack_48 < 5);
    if (uStack_8 == 0) {
      return 0;
    }
  }
LAB_004754a8:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_44,"BFMainNewRend\\Setup.cpp");
  iVar1 = FUN_006018db(0,abStack_44,0xf29,abStack_28);
  (*pcVar5)(iVar1 + 0x40,"InitInpu okt");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  if ((uStack_8 & 1) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,"BFMainNewRend\\Setup.cpp");
    iVar1 = FUN_006018db(0,abStack_44,0xf2e,abStack_28);
    (*pcVar5)(iVar1 + 0x40,"MouseDevice is initialized");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  }
  if ((uStack_8 & 2) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,"BFMainNewRend\\Setup.cpp");
    iVar1 = FUN_006018db(0,abStack_44,0xf33,abStack_28);
    (*pcVar5)(iVar1 + 0x40,"KeyboardDevice is initialized");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  }
  if ((uStack_8 & 4) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,"BFMainNewRend\\Setup.cpp");
    iVar1 = FUN_006018db(0,abStack_44,0xf38,abStack_28);
    (*pcVar5)(iVar1 + 0x40,"GameController_0_Device is initialized");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  }
  if ((uStack_8 & 8) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,"BFMainNewRend\\Setup.cpp");
    iVar1 = FUN_006018db(0,abStack_44,0xf3d,abStack_28);
    (*pcVar5)(iVar1 + 0x40,"GameController_1_Device is initialized");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  }
  if ((uStack_8 & 0x10) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,"BFMainNewRend\\Setup.cpp");
    iVar1 = FUN_006018db(0,abStack_44,0xf42,abStack_28);
    (*pcVar5)(iVar1 + 0x40,"GameController_2_Device is initialized");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  }
  if ((uStack_8 & 0x20) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,"BFMainNewRend\\Setup.cpp");
    iVar1 = FUN_006018db(0,abStack_44,0xf47,abStack_28);
    (*pcVar5)(iVar1 + 0x40,"GameController_3_Device is initialized");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  }
  iVar1 = thunk_FUN_00494e6c(0x4c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004fbd43(_DAT_00bfbcc4,0x400);
  }
  *(int *)(iStack_c + 0x220) = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,"BFMainNewRend\\Setup.cpp");
    iVar1 = FUN_006018db(4,abStack_44,0xf4e,abStack_28);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(abStack_124,"Failed to create mThreadedInput");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_124);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    return 0;
  }
  *(float *)(iStack_c + 0x184) = 1.0 / *(float *)(iVar1 + 0x1c);
  return 1;
}


