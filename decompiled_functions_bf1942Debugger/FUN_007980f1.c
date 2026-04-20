/*
 * Program: BF1942_r.exe
 * Function: FUN_007980f1
 * Entry: 007980f1
 * Naming: address-based
 */


undefined1 FUN_007980f1(void)

{
  bool bVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  ushort *puVar8;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  int in_ECX;
  undefined1 uVar11;
  undefined1 auStack_1f4 [20];
  undefined4 uStack_1e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d8 [8];
  undefined4 uStack_1d0;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1bc [8];
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar13;
  undefined4 uVar14;
  undefined **_Str2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_194 [220];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [12];
  CHAR local_58 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  int local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  int *local_8;
  
  pbVar13 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            (in_ECX + 0x28);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007731bb();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar13,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007731bb();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 100),pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (pbVar13);
  if (bVar1) {
    local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x10;
    BVar4 = GetComputerNameA(local_58,(LPDWORD)&local_c);
    if (BVar4 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"BFMenu\\CreateGameMenu.cpp");
      uStack_1b0 = 4;
      uStack_1b4 = 0x7981af;
      iVar5 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Unable to retrive computername");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar13,local_58);
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 100)," ",0);
  if (0 < (int)uVar6) {
    pcVar12 = "ERROR_PASSWORD";
LAB_00798248:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1bc,pcVar12);
    FUN_0077e1a1();
    FUN_0077bbc6();
    return 0;
  }
  if (*(int *)(in_ECX + 0x5c) < 1) {
    pcVar12 = "ERROR_MAX_PLAYERS";
    goto LAB_00798248;
  }
  FUN_007ab7f3();
  thunk_FUN_00484985();
  iVar5 = FUN_008e46c0();
  if (iVar5 == 0) {
    pcVar12 = "ERROR_SERVER_LIST";
    goto LAB_00798248;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  iVar5 = *(int *)(in_ECX + 0xbc);
  if (iVar5 == 1) {
    pcVar12 = "GPM_CTF";
  }
  else if (iVar5 == 3) {
    pcVar12 = "GPM_TDM";
  }
  else if (iVar5 == 4) {
    pcVar12 = "GPM_COOP";
  }
  else if (iVar5 == 5) {
    pcVar12 = "GPM_OBJECTIVEMODE";
  }
  else {
    pcVar12 = "GPM_CQ";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_80,pcVar12);
  local_2c = 0;
  iVar5 = FUN_008e46c0();
  if (0 < iVar5) {
    do {
      uStack_1b0 = 0x7982df;
      FUN_008e52d9();
      local_8 = (int *)0x0;
      if (*(undefined4 **)(DAT_00d16f88 + 0xc) != (undefined4 *)0x0) {
        local_8 = (int *)**(undefined4 **)(DAT_00d16f88 + 0xc);
      }
      if (local_8 != *(int **)(DAT_00d16f88 + 0xc)) {
        do {
          local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_8[2];
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_28,local_c);
          pcVar12 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_48);
          pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_28);
          iVar5 = _stricmp(pcVar7,pcVar12);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
          if (iVar5 == 0) {
            thunk_FUN_0046fffb();
            uStack_1e0 = 0x79836d;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1d8,local_80);
            thunk_FUN_0046ffdd(auStack_1f4);
            thunk_FUN_00481d22();
            break;
          }
          local_8 = (int *)*local_8;
        } while (local_8 != (int *)*(int *)(DAT_00d16f88 + 0xc));
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      local_2c = local_2c + 1;
      iVar5 = FUN_008e46c0();
    } while (local_2c < iVar5);
  }
  uStack_1b0 = 0x7983b7;
  FUN_008e52d9();
  local_8 = (int *)0x0;
  if (*(undefined4 **)(DAT_00d16f88 + 0xc) != (undefined4 *)0x0) {
    local_8 = (int *)**(undefined4 **)(DAT_00d16f88 + 0xc);
  }
  if (local_8 != *(int **)(DAT_00d16f88 + 0xc)) {
    do {
      local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                local_8[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,local_c)
      ;
      pcVar12 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(local_b8);
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_28);
      iVar5 = _stricmp(pcVar7,pcVar12);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      if (iVar5 == 0) break;
      local_8 = (int *)*local_8;
    } while (local_8 != (int *)*(int *)(DAT_00d16f88 + 0xc));
    if (local_c !=
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
      iVar5 = thunk_FUN_004732a2();
      if (*(int *)(iVar5 + 8) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"setup->getMapList().size() > 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"BFMenu\\CreateGameMenu.cpp");
        uStack_1b0 = 3;
        uStack_1b4 = 0x798479;
        iVar5 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "empty maplist, out of sync");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
      thunk_FUN_004732a2();
      thunk_FUN_0047d707();
      thunk_FUN_00475979();
      iVar5 = DAT_00c1c248;
      uVar11 = *(undefined1 *)(in_ECX + 0x60);
      *(undefined1 *)(DAT_00c1c248 + 0x3ee) = uVar11;
      *(undefined1 *)(iVar5 + 0x524) = uVar11;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,local_c)
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00c1de90 + 0x160),local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"BRIEFING_LOADING");
      local_8 = *(int **)(DAT_00d07898 + 0x38);
      FUN_0060237b();
      local_c = abStack_1bc;
      uStack_1d0 = 0x798565;
      puVar8 = (ushort *)FUN_0060237b();
      uStack_1d0 = 0x79856f;
      pbVar9 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                  *)local_48,puVar8);
      std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)local_c,pbVar9);
      FUN_0078b196();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_48);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_194);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_9c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_008e531c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"BFMenu\\CreateGameMenu.cpp");
      uStack_1b0 = 0;
      uStack_1b4 = 0x7985f6;
      iVar5 = FUN_006018db();
      pbVar13 = local_64;
      uStack_1b0 = 0x798605;
      pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40)
                                ,"gameType: ");
      std::operator<<(pbVar10,pbVar13);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      pcVar7 = "CONQUEST";
      pcVar12 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(local_64);
      iVar5 = _stricmp(pcVar12,pcVar7);
      if (iVar5 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"BFMenu\\CreateGameMenu.cpp");
        uStack_1b0 = 0;
        uStack_1b4 = 0x79867d;
        iVar5 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "GPM_CQ");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
LAB_007986a7:
        uVar14 = 2;
      }
      else {
        _Str2 = &PTR_LAB_00af6868;
        pcVar12 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(local_64);
        iVar5 = _stricmp(pcVar12,(char *)_Str2);
        if (iVar5 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_28,"BFMenu\\CreateGameMenu.cpp");
          uStack_1b0 = 0;
          uStack_1b4 = 0x798788;
          iVar5 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          "GPM_CTF");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          uVar14 = 1;
        }
        else {
          pcVar7 = "TDM";
          pcVar12 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_64);
          iVar5 = _stricmp(pcVar12,pcVar7);
          if (iVar5 == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_48,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_28,"BFMenu\\CreateGameMenu.cpp");
            uStack_1b0 = 0;
            uStack_1b4 = 0x798807;
            iVar5 = FUN_006018db();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                            "GPM_TDM");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
            uVar14 = 3;
          }
          else {
            pcVar7 = "COOP";
            pcVar12 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      c_str(local_64);
            iVar5 = _stricmp(pcVar12,pcVar7);
            if (iVar5 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_48,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_28,"BFMenu\\CreateGameMenu.cpp");
              uStack_1b0 = 0;
              uStack_1b4 = 0x798885;
              iVar5 = FUN_006018db();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                              "GPM_COOP");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_28);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_48);
              uVar14 = 4;
            }
            else {
              pcVar7 = "OBJECTIVEMODE";
              pcVar12 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::c_str(local_64);
              iVar5 = _stricmp(pcVar12,pcVar7);
              if (iVar5 != 0) goto LAB_007986a7;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_48,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_28,"BFMenu\\CreateGameMenu.cpp");
              uStack_1b0 = 0;
              uStack_1b4 = 0x798907;
              iVar5 = FUN_006018db();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                              "GPM_OBJECTIVEMODE");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_28);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_48);
              uVar14 = 5;
            }
          }
        }
      }
      thunk_FUN_00473126();
      *(undefined4 *)(in_ECX + 0xbc) = uVar14;
      cVar2 = thunk_FUN_00476a08();
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        thunk_FUN_0046fbdc();
        thunk_FUN_00492065();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_9c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1bc,local_48);
        FUN_0077e1a1();
        *(undefined4 *)(DAT_00c1de90 + 0x6dc) = 0xffffffff;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        uVar11 = 0;
        goto LAB_007989a7;
      }
      *(undefined4 *)(DAT_00c1de90 + 0x6dc) = 3;
      FUN_00797894();
      FUN_0077baf2();
      if ((DAT_00c06104 == 0) && (*(char *)(in_ECX + 0x60) == '\0')) {
        FUN_00797d18();
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1bc,"")
        ;
        uStack_1e0 = 0x798991;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1d8,"+hostServer 1");
        thunk_FUN_0048ca01();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    }
  }
  uVar11 = 1;
LAB_007989a7:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  return uVar11;
}


