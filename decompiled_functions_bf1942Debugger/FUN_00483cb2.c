/*
 * Program: BF1942_r.exe
 * Function: FUN_00483cb2
 * Entry: 00483cb2
 * Naming: address-based
 */


undefined1 FUN_00483cb2(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *pcVar4;
  LPCSTR lpLibFileName;
  HMODULE hModule;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  FARPROC pFVar6;
  int in_ECX;
  undefined1 uVar7;
  int iVar8;
  CHAR local_1a0 [156];
  char local_104 [100];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [16];
  int local_58;
  int local_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  char local_30 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  uint local_c;
  FARPROC local_8;
  
  thunk_FUN_00417eca(&stack0xfffffe3c);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_0047bda1(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x930),pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  thunk_FUN_0047b0df();
  cVar1 = thunk_FUN_00483c4c();
  if (cVar1 == '\0') {
    uVar7 = 0;
LAB_0048401a:
    thunk_FUN_00480174();
    return uVar7;
  }
  SetErrorMode(1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
  local_c = 0;
  while( true ) {
    if ((local_58 == 0) || ((uint)(local_54 - local_58) <= local_c)) goto LAB_00483dfd;
    builtin_strncpy(local_30,"default",8);
    sprintf(local_104,"%c:\\setup.ini");
    local_8 = (FARPROC)GetPrivateProfileStringA
                                 ("Startup","ProductGUID",local_30,local_1a0,0x40,local_104);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    cVar1 = thunk_FUN_00492157();
    if (cVar1 != '\0') break;
    iVar3 = strcmp(local_1a0,"698D7E61-E4BF-4CA6-8A09-CF6BDBFDEF65");
    if (iVar3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_84,"BF1942");
      goto LAB_00483df4;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    local_c = local_c + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_84,local_28);
LAB_00483df4:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
LAB_00483dfd:
  SetErrorMode(0);
  pcVar4 = (char *)std::operator+((char *)local_a0,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)"mods/");
  pcVar4 = (char *)std::operator+(local_28,pcVar4);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_4c,pcVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xa88),pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
  cVar1 = (**(code **)(*DAT_00c4d2a0 + 0x10))();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xa88),"mods/BF1942/Mod_r.dll");
  }
  if (*(uint *)(in_ECX + 0xaa0) < 0x10) {
    lpLibFileName = (LPCSTR)(in_ECX + 0xa8c);
  }
  else {
    lpLibFileName = *(LPCSTR *)(in_ECX + 0xa8c);
  }
  hModule = LoadLibraryA(lpLibFileName);
  *(HMODULE *)(in_ECX + 0xa84) = hModule;
  if (hModule == (HMODULE)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"BFMainNewRend\\Setup.cpp");
    if (*(uint *)(in_ECX + 0xaa0) < 0x10) {
      pcVar4 = (char *)(in_ECX + 0xa8c);
    }
    else {
      pcVar4 = *(char **)(in_ECX + 0xa8c);
    }
    iVar3 = FUN_006018db();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "TBM: Unable to load mod.dll from modname ");
    std::operator<<(pbVar5,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar2 = local_68;
  }
  else {
    pFVar6 = GetProcAddress(hModule,"getNrOfArchiveId");
    if (pFVar6 == (FARPROC)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"BFMainNewRend\\Setup.cpp");
      iVar3 = FUN_006018db();
      pcVar4 = "TBM: Unable to get : getNrOfArchiveId() ";
    }
    else {
      iVar3 = (*pFVar6)();
      local_8 = GetProcAddress(*(HMODULE *)(in_ECX + 0xa84),"getArchiveId");
      if (local_8 != (FARPROC)0x0) {
        iVar8 = 0;
        if (0 < iVar3) {
          do {
            (*local_8)();
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar3);
        }
        thunk_FUN_00482052();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"BFMainNewRend\\Setup.cpp");
        iVar3 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "dep: setting up archive ids for all BF1942 flavors");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        local_8 = (FARPROC)0x48128321;
        thunk_FUN_0048362f();
        local_8 = (FARPROC)0x52382184;
        thunk_FUN_0048362f();
        local_8 = (FARPROC)0x71629419;
        thunk_FUN_0048362f();
        FreeLibrary(*(HMODULE *)(in_ECX + 0xa84));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
        uVar7 = 1;
        goto LAB_0048401a;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"BFMainNewRend\\Setup.cpp");
      iVar3 = FUN_006018db();
      pcVar4 = "TBM: Unable to get : getArchiveId(int) ";
    }
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    pbVar2 = local_28;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
                    /* WARNING: Subroutine does not return */
  exit(0);
}


