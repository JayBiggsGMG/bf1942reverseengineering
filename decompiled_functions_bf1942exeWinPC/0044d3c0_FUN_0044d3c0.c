// Function: FUN_0044d3c0
// Address: 0044d3c0


/* WARNING: Removing unreachable block (ram,0x0044d6a4) */
/* WARNING: Removing unreachable block (ram,0x0044d6b0) */
/* WARNING: Removing unreachable block (ram,0x0044d6b7) */
/* WARNING: Removing unreachable block (ram,0x0044d6bd) */
/* WARNING: Removing unreachable block (ram,0x0044d698) */
/* WARNING: Removing unreachable block (ram,0x0044d426) */
/* WARNING: Removing unreachable block (ram,0x0044d42e) */
/* WARNING: Removing unreachable block (ram,0x0044d437) */

undefined4 __fastcall FUN_0044d3c0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  HMODULE hModule;
  FARPROC pFVar5;
  int iVar6;
  uint uVar7;
  LPCSTR lpLibFileName;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 uStack_16c;
  int iStack_140;
  undefined4 local_138;
  undefined *local_134;
  int local_130;
  int local_12c;
  int local_128;
  undefined4 local_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_120 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_104 [16];
  int iStack_f4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [28];
  CHAR local_b0 [64];
  char local_70 [108];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_16c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x7d4));
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004482f0(local_120);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x930),pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
  uVar7 = 0;
  local_12c = 0;
  local_128 = 0;
  local_124 = 0;
  SetErrorMode(1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104);
  while( true ) {
    if ((local_12c == 0) || ((uint)(local_128 - local_12c) <= uVar7)) goto LAB_0044d556;
    local_138 = DAT_008d2cd8;
    local_134 = PTR_LAB_00746c74_1_008d2cdc;
    sprintf(local_70,"%c:\\setup.ini");
    uStack_16c = 0x44d4cb;
    GetPrivateProfileStringA("Startup","ProductGUID",(LPCSTR)&local_138,local_b0,0x40,local_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
    cVar2 = FUN_00459ae0();
    if (cVar2 != '\0') break;
    iVar6 = 0x25;
    bVar10 = true;
    pcVar4 = local_b0;
    pcVar9 = "698D7E61-E4BF-4CA6-8A09-CF6BDBFDEF65";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar4 == *pcVar9;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    if (bVar10) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_104,"BF1942");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
      goto LAB_0044d556;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
    uVar7 = uVar7 + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_104,local_120);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
LAB_0044d556:
  SetErrorMode(0);
  pcVar4 = (char *)std::operator+((char *)local_e8,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)"mods/");
  pcVar4 = (char *)std::operator+(local_cc,pcVar4);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_120,pcVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xa88),pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8);
  cVar2 = (**(code **)(*DAT_009a2380 + 0x10))();
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xa88),"mods/BF1942/Mod.dll");
  }
  *(bool *)(param_1 + 0xa18) = iStack_f4 == 0;
  if (*(uint *)(param_1 + 0xaa0) < 0x10) {
    lpLibFileName = (LPCSTR)(param_1 + 0xa8c);
  }
  else {
    lpLibFileName = *(LPCSTR *)(param_1 + 0xa8c);
  }
  hModule = LoadLibraryA(lpLibFileName);
  *(HMODULE *)(param_1 + 0xa84) = hModule;
  if ((hModule != (HMODULE)0x0) &&
     (pFVar5 = GetProcAddress(hModule,"getNrOfArchiveId"), pFVar5 != (FARPROC)0x0)) {
    iVar6 = (*pFVar5)();
    pFVar5 = GetProcAddress(*(HMODULE *)(param_1 + 0xa84),"getArchiveId");
    if (pFVar5 != (FARPROC)0x0) {
      iVar8 = 0;
      if (0 < iVar6) {
        do {
          (*pFVar5)();
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar6);
      }
      if (*(int *)(iStack_140 + 0x8ec) != 0) {
        FUN_0045bb60();
      }
      *(undefined4 *)(iStack_140 + 0x8ec) = 0;
      *(undefined4 *)(iStack_140 + 0x8f0) = 0;
      *(undefined4 *)(iStack_140 + 0x8f4) = 0;
      FUN_00831640();
      iVar6 = *(int *)(iStack_140 + 0x8ec);
      if ((iVar6 == 0) ||
         ((uint)(*(int *)(iStack_140 + 0x8f4) - iVar6 >> 2) <=
          (uint)(*(int *)(iStack_140 + 0x8f0) - iVar6 >> 2))) {
        FUN_00831640();
      }
      else {
        puVar1 = *(undefined4 **)(iStack_140 + 0x8f0);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0x52382184;
        }
        *(undefined4 **)(iStack_140 + 0x8f0) = puVar1 + 1;
      }
      iVar6 = *(int *)(iStack_140 + 0x8ec);
      if ((iVar6 == 0) ||
         ((uint)(*(int *)(iStack_140 + 0x8f4) - iVar6 >> 2) <=
          (uint)(*(int *)(iStack_140 + 0x8f0) - iVar6 >> 2))) {
        FUN_00831640();
      }
      else {
        puVar1 = *(undefined4 **)(iStack_140 + 0x8f0);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0x71629419;
        }
        *(undefined4 **)(iStack_140 + 0x8f0) = puVar1 + 1;
      }
      FreeLibrary(*(HMODULE *)(iStack_140 + 0xa84));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
      if (local_130 != 0) {
        FUN_0045bb60();
      }
      return 1;
    }
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}


