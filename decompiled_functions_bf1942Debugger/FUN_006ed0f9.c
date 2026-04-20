/*
 * Program: BF1942_r.exe
 * Function: FUN_006ed0f9
 * Entry: 006ed0f9
 * Naming: address-based
 */


undefined4 FUN_006ed0f9(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  size_t _MaxCount;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *_Str1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int in_ECX;
  undefined4 local_1dc [2];
  byte abStack_1d4 [144];
  int local_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_10;
  int local_c;
  char local_5;
  
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(0,0);
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_1dc,0x9c);
  if (iVar2 == 0x9c) {
    iVar4 = 0;
    iVar2 = local_144;
    do {
      iVar2 = iVar2 - (uint)abStack_1d4[iVar4];
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x8f);
    local_5 = '\0';
    if (iVar2 == -0x7e98eded) {
LAB_006ed1fc:
      local_5 = '\x01';
    }
    else {
      local_c = 0;
      iVar4 = thunk_FUN_0047360f();
      if (0 < iVar4) {
        do {
          iVar4 = thunk_FUN_004792c9(local_c);
          if (iVar2 == iVar4) goto LAB_006ed1fc;
          local_c = local_c + 1;
          iVar4 = thunk_FUN_0047360f();
        } while (local_c < iVar4);
      }
    }
    *(int *)(in_ECX + 0x74) = iVar2;
    if (local_5 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\IoFile\\FlatArchive.cpp");
      iVar2 = FUN_006018db(4,local_2c,0x30d,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),"");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      uVar3 = 0;
    }
    else {
      cVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(0,local_1dc[0]);
      if (((cVar1 == '\0') || (cVar1 = FUN_006ec753(), cVar1 == '\0')) ||
         (cVar1 = FUN_006eccfc(), cVar1 == '\0')) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"success");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\IoFile\\FlatArchive.cpp");
        iVar2 = FUN_006018db(3,local_2c,0x318,local_48);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Error loading file list");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
      local_c = **(int **)(in_ECX + 0x50);
      if ((int *)local_c != *(int **)(in_ECX + 0x50)) {
        local_10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x30);
        do {
          pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_10);
          _MaxCount = strlen(pcVar5);
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601f37(0x2f);
          pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(pbVar6);
          _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(local_10);
          iVar2 = _strnicmp(_Str1,pcVar5,_MaxCount);
          local_5 = iVar2 != 0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
          if (local_5 != '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_48,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"Engine\\IoFile\\FlatArchive.cpp");
            iVar2 = FUN_006018db(4,local_2c,0x323,local_48);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                            "TBM: fel!");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
            pcVar5 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(local_c + 0xc));
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_64,pcVar5);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_48,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"Engine\\IoFile\\FlatArchive.cpp");
            local_c = FUN_006018db(4,local_2c,0x324,local_48);
            pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601f37(0x2f);
            pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (local_c + 0x40),
                                     "TBM: extractFilePath(fileIter->first.c_str()) ");
            std::operator<<(pbVar7,pbVar6);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_64,"Engine\\IoFile\\FlatArchive.cpp");
            iVar2 = FUN_006018db(4,local_64,0x325,local_2c);
            pbVar6 = local_10;
            pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar2 + 0x40),"TBM: m_archivePath ");
            std::operator<<(pbVar7,pbVar6);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          FUN_006e9b59();
        } while (local_c != *(int *)(in_ECX + 0x50));
      }
      uVar3 = 1;
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\IoFile\\FlatArchive.cpp");
    iVar2 = FUN_006018db(4,local_48,0x2da,local_2c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),"");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    uVar3 = 0;
  }
  return uVar3;
}


