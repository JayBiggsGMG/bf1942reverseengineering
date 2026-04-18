// Function: FUN_0044f350
// Address: 0044f350


void __fastcall FUN_0044f350(int param_1)

{
  char cVar1;
  char cVar2;
  char extraout_var;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  char *pcVar6;
  LPCSTR pCVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  uint unaff_EBX;
  code *pcVar12;
  uint uVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_110 [2];
  undefined1 local_10e;
  undefined1 local_10d;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_104 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_100 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [4];
  int local_d4 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_cc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [4];
  char acStack_c4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [8];
  char acStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_80 [8];
  uint uStack_78;
  char acStack_74 [12];
  char acStack_68 [4];
  int iStack_64;
  undefined4 uStack_60;
  char acStack_5c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [4];
  char acStack_4c [4];
  char acStack_48 [4];
  char acStack_44 [4];
  char acStack_40 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  local_10d = 1;
  local_10e = 1;
  local_d4[0] = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_54,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x914));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x914));
  iVar3 = *DAT_009a2380;
  std::operator+(local_b4,(char *)local_54);
  cVar1 = (**(code **)(iVar3 + 0x10))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
  if (cVar1 == '\0') {
    iVar3 = std::operator+(abStack_b8,(char *)abStack_58);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pCVar7 = (LPCSTR)(iVar3 + 4);
    }
    else {
      pCVar7 = *(LPCSTR *)(iVar3 + 4);
    }
    CreateDirectoryA(pCVar7,(LPSECURITY_ATTRIBUTES)0x0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
  }
  cVar1 = FUN_00443bf0();
  if (cVar1 != '\0') {
    FUN_00443c90();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,"/Battlefield 1942/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_9c,abStack_110);
    iVar3 = std::operator+(abStack_b8,pbVar4);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pCVar7 = (LPCSTR)(iVar3 + 4);
    }
    else {
      pCVar7 = *(LPCSTR *)(iVar3 + 4);
    }
    CreateDirectoryA(pCVar7,(LPSECURITY_ATTRIBUTES)0x0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_f4,"/Settings");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_80,abStack_110);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_b8,pbVar4);
    iVar3 = std::operator+(abStack_9c,pbVar4);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pCVar7 = (LPCSTR)(iVar3 + 4);
    }
    else {
      pCVar7 = *(LPCSTR *)(iVar3 + 4);
    }
    CreateDirectoryA(pCVar7,(LPSECURITY_ATTRIBUTES)0x0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_80,abStack_110);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_f4,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_58,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
  }
  iVar3 = *DAT_009a2380;
  pcVar5 = (char *)std::operator+(abStack_f4,(char *)abStack_58);
  cVar1 = (**(code **)(iVar3 + 0x10))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
  if (cVar1 == '\0') {
    iVar3 = std::operator+(abStack_f8,acStack_5c);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pCVar7 = (LPCSTR)(iVar3 + 4);
    }
    else {
      pCVar7 = *(LPCSTR *)(iVar3 + 4);
    }
    CreateDirectoryA(pCVar7,(LPSECURITY_ATTRIBUTES)0x0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
  }
  iStack_64 = FUN_0045baf0();
  if (iStack_64 != 0) {
    *(int *)iStack_64 = iStack_64;
  }
  if ((int *)(iStack_64 + 4) != (int *)0x0) {
    *(int *)(iStack_64 + 4) = iStack_64;
  }
  uVar13 = 0;
  uStack_60 = 0;
  iVar3 = *DAT_009a2380;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc,"/");
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(abStack_a0,acStack_5c);
  pcVar6 = (char *)std::operator+(abStack_84,pbVar4);
  std::operator+(abStack_f8,pcVar6);
  (**(code **)(iVar3 + 0x28))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_104);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
  iVar3 = *DAT_009a2380;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8,"/");
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(abStack_ac,acStack_68);
  pcVar6 = (char *)std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&uStack_90,pbVar4);
  std::operator+(abStack_104,pcVar6);
  (**(code **)(iVar3 + 0x28))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_d4);
  if (9 < uStack_78) {
    uVar13 = uVar13 & 0xff000000;
  }
  cVar1 = (char)(uVar13 >> 0x18);
  if ((cVar1 != '\0') || (pcVar12 = _chmod_exref, (char)(uVar13 >> 0x10) != '\0')) {
    iVar3 = *DAT_009a2380;
    std::operator+(abStack_110,(char *)abStack_3c);
    cVar2 = (char)(uVar13 >> 0x10);
    (**(code **)(iVar3 + 0x28))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_d4,"/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_b8,acStack_74);
    pcVar6 = (char *)std::operator+(abStack_9c,pbVar4);
    iVar3 = std::operator+(abStack_110,pcVar6);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pCVar7 = (LPCSTR)(iVar3 + 4);
    }
    else {
      pCVar7 = *(LPCSTR *)(iVar3 + 4);
    }
    CreateDirectoryA(pCVar7,(LPSECURITY_ATTRIBUTES)0x0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_d4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0,"/");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,"/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0xfffffed4,acStack_74);
    pcVar6 = (char *)std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)local_d4,pbVar4);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_b8,pcVar6);
    pcVar6 = (char *)std::operator+(abStack_9c,pbVar4);
    iVar3 = std::operator+(abStack_110,pcVar6);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pCVar7 = (LPCSTR)(iVar3 + 4);
    }
    else {
      pCVar7 = *(LPCSTR *)(iVar3 + 4);
    }
    CreateDirectoryA(pCVar7,(LPSECURITY_ATTRIBUTES)0x0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_d4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffed4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8,"/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_9c,acStack_74);
    pcVar6 = (char *)std::operator+(abStack_110,pbVar4);
    iVar3 = std::operator+(abStack_f0,pcVar6);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pCVar7 = (LPCSTR)(iVar3 + 4);
    }
    else {
      pCVar7 = *(LPCSTR *)(iVar3 + 4);
    }
    CreateDirectoryA(pCVar7,(LPSECURITY_ATTRIBUTES)0x0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,"/");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffed4,"/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)local_d4,acStack_74);
    pcVar6 = (char *)std::operator+(abStack_b8,pbVar4);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_9c,pcVar6);
    pcVar6 = (char *)std::operator+(abStack_110,pbVar4);
    iVar3 = std::operator+(abStack_f0,pcVar6);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pCVar7 = (LPCSTR)(iVar3 + 4);
    }
    else {
      pCVar7 = *(LPCSTR *)(iVar3 + 4);
    }
    CreateDirectoryA(pCVar7,(LPSECURITY_ATTRIBUTES)0x0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_d4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffed4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
    pcVar12 = _chmod_exref;
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110,"/");
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_f0,(char *)abStack_3c);
      std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_d4,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffed4,"/");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8,"/");
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_9c,acStack_74);
      pcVar6 = (char *)std::operator+(abStack_110,pbVar4);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_f0,pcVar6);
      std::operator+(abStack_58,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffed4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffea0,abStack_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe84,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_d4);
      FUN_004432f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffed4,abStack_58);
      pcVar12 = _chmod_exref;
      if (unaff_EBX < 0x10) {
        pcVar5 = &stack0xfffffed8;
      }
      _chmod(pcVar5,0x180);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffed4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_d4);
    }
    if (cVar2 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110,"/");
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_f0,(char *)abStack_3c);
      std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_d4,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffed4,"/");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8,"/");
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_9c,acStack_74);
      pcVar5 = (char *)std::operator+(abStack_110,pbVar4);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_f0,pcVar5);
      std::operator+(abStack_58,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffed4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffea0,abStack_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe84,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_d4);
      FUN_004432f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffed4,abStack_58);
      (*pcVar12)();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffed4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_d4);
    }
  }
  iVar3 = *DAT_009a2380;
  std::operator+(abStack_f0,(char *)abStack_3c);
  cVar1 = extraout_var;
  (**(code **)(iVar3 + 0x10))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4);
  iVar3 = *DAT_009a2380;
  std::operator+(abStack_f4,acStack_40);
  (**(code **)(iVar3 + 0x10))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
  iVar3 = *DAT_009a2380;
  std::operator+(abStack_f8,acStack_44);
  (**(code **)(iVar3 + 0x10))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
  iVar3 = *DAT_009a2380;
  std::operator+(abStack_fc,acStack_48);
  (**(code **)(iVar3 + 0x10))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100);
  iVar3 = *DAT_009a2380;
  std::operator+(abStack_100,acStack_4c);
  cVar2 = (**(code **)(iVar3 + 0x10))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_104);
  if ((cVar2 == '\0') || (cVar1 != '\0')) {
    iVar3 = *DAT_009a2380;
    std::operator+(abStack_e8,(char *)abStack_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_cc,"/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_b0,(char *)abStack_50);
    pcVar5 = (char *)std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)&stack0xfffffedc,pbVar4);
    std::operator+(abStack_104,pcVar5);
    (**(code **)(iVar3 + 0x1c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffed0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4);
    iVar3 = *DAT_009a2380;
    uVar13 = 0;
    std::operator+(abStack_f4,acStack_94);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8,"/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_bc,acStack_5c);
    pcVar5 = (char *)std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)&stack0xfffffed0,pbVar4);
    std::operator+(abStack_110,pcVar5);
    (**(code **)(iVar3 + 0x1c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffec4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100);
    iVar3 = *DAT_009a2380;
    std::operator+(abStack_100,(char *)abStack_a0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_c8,acStack_68);
    pcVar5 = (char *)std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)&stack0xfffffec4,pbVar4);
    puVar8 = (undefined1 *)
             std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0xfffffee4,pcVar5);
    (**(code **)(iVar3 + 0x1c))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffed8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffeb8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_d4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c);
    iVar3 = *DAT_009a2380;
    uVar9 = std::operator+(abStack_10c,(char *)abStack_ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0,"/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)local_d4,acStack_74);
    pcVar5 = (char *)std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)&stack0xfffffeb8,pbVar4);
    uVar10 = std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0xfffffed8,pcVar5);
    (**(code **)(iVar3 + 0x1c))(uVar10,uVar9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffecc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffeac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee8);
    iVar3 = *DAT_009a2380;
    uVar9 = std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xfffffee8,(char *)abStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_e0,(char *)abStack_80);
    pcVar5 = (char *)std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)&stack0xfffffeac,pbVar4);
    uVar10 = std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0xfffffecc,pcVar5);
    (**(code **)(iVar3 + 0x1c))(uVar10,uVar9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffec0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffea0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffedc);
    std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe84,acStack_c4);
    puVar11 = puVar8;
    if (uVar13 < 0x10) {
      puVar11 = &stack0xfffffe88;
    }
    (*pcVar12)(puVar11,0x180);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe84);
    std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe84,acStack_c4);
    puVar11 = puVar8;
    if (uVar13 < 0x10) {
      puVar11 = &stack0xfffffe88;
    }
    (*pcVar12)(puVar11,0x180);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe84);
    std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe84,acStack_c4);
    puVar11 = puVar8;
    if (uVar13 < 0x10) {
      puVar11 = &stack0xfffffe88;
    }
    (*pcVar12)(puVar11,0x180);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe84);
    std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe84,acStack_c4);
    puVar11 = puVar8;
    if (uVar13 < 0x10) {
      puVar11 = &stack0xfffffe88;
    }
    (*pcVar12)(puVar11,0x180);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe84);
    std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe84,acStack_c4);
    if (uVar13 < 0x10) {
      puVar8 = &stack0xfffffe88;
    }
    (*pcVar12)(puVar8,0x180);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffec0);
  }
  FUN_00478870();
  FUN_0045bb60();
  uStack_90 = 0;
  uStack_8c = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
  return;
}


