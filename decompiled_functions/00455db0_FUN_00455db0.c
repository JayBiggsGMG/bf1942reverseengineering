// Function: FUN_00455db0
// Address: 00455db0


undefined1 __fastcall FUN_00455db0(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  HWND pHVar9;
  HWND pHVar10;
  undefined4 uStack_254;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_224 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_208 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e8 [20];
  int local_1d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1cc [4];
  char ***local_1c8 [5];
  uint local_1b4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_194 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_178 [20];
  int local_164;
  int local_9c;
  byte abStack_98 [152];
  
  cVar1 = FUN_00447180();
  if (cVar1 == '\0') {
    return 0;
  }
  if ((*(char *)(param_1 + 0xa4) != '\0') || (*(char *)(param_1 + 0x3ee) != '\0')) {
    if (*(char *)(param_1 + 0x3ee) != '\0') {
      FUN_00536430();
      *(undefined1 *)(param_1 + 0x12d) = 0;
      *(undefined1 *)(param_1 + 0x2dc) = 0;
      DAT_009a99d0 = 1;
      *(float *)(param_1 + 0x17c) = DAT_00957640 + DAT_00957640;
    }
    if ((*(char *)(param_1 + 0x2d4) == '\0') && (*(char *)(param_1 + 0x2d5) == '\0')) {
      std::operator+(local_1cc,(char *)(param_1 + 0x914));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_224,"game.setcurrentlevel");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_178);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b0);
      FUN_005812a0();
      if (local_1b4 < 0x10) {
        local_1c8[0] = (char ***)local_1c8;
      }
      std::basic_ifstream<char,struct_std::char_traits<char>_>::
      basic_ifstream<char,struct_std::char_traits<char>_>
                ((basic_ifstream<char,struct_std::char_traits<char>_> *)&local_9c,
                 (char *)local_1c8[0],1);
      if ((abStack_98[*(int *)(local_9c + 4)] & 6) != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_208,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194,"");
        iVar3 = FUN_005821a0();
        pcVar13 = "\'";
        pbVar7 = local_1cc;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"couldn\'t open \'");
        pbVar4 = std::operator<<(pbVar4,pbVar7);
        std::operator<<(pbVar4,pcVar13);
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_208);
      }
      do {
        pbVar5 = std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)&local_9c,
                                 local_1b0);
        if (pbVar5 == (basic_istream<char,struct_std::char_traits<char>_> *)0x0) {
          pbVar5 = (basic_istream<char,struct_std::char_traits<char>_> *)0x0;
        }
        else {
          pbVar5 = pbVar5 + *(int *)(*(int *)pbVar5 + 4);
        }
        if (((uint)pbVar5 & ~-(uint)((*(uint *)(pbVar5 + 4) & 6) != 0)) == 0) goto LAB_00456008;
        FUN_00581010();
        bVar2 = std::operator==(local_1b0,local_224);
      } while (!bVar2);
      std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)&local_9c,local_1b0);
      std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)&local_9c,local_178);
      std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)&local_9c,local_1e8);
LAB_00456008:
      if ((local_164 == 0) || (local_1d4 == 0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_208,"");
        iVar3 = FUN_005821a0();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "couldn\'t find current mod from maplist.con, corrupt file?");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_208);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194);
      }
      uVar6 = FUN_0040c730();
      if (*(char *)(param_1 + 0x2d4) != '\0') {
        uVar6 = *(undefined4 *)(param_1 + 0x3cc);
      }
      *(undefined4 *)(param_1 + 0x3ac) = uVar6;
      *(undefined4 *)(param_1 + 0x528) = uVar6;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x7d4),local_1e8);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x7ac),pbVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_208);
      std::basic_ifstream<char,struct_std::char_traits<char>_>::_vbase_destructor_
                ((basic_ifstream<char,struct_std::char_traits<char>_> *)&local_9c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_178);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_224);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1cc);
    }
  }
  cVar1 = FUN_00441e40();
  if (cVar1 != '\0') {
    (**(code **)(*DAT_009a9420 + 0x6c))();
    cVar1 = FUN_00442120();
    if (cVar1 != '\0') {
      FUN_00442cc0();
      FUN_00581830();
      cVar1 = FUN_00444880();
      if (cVar1 != '\0') {
        FUN_00455320();
        cVar1 = FUN_0044d3c0();
        if (cVar1 != '\0') {
          FUN_00401290(&uStack_254);
          FUN_00449ce0();
          cVar1 = FUN_0045f620();
          if (cVar1 == '\0') {
            DAT_00971eab = 0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffdd8,PTR_s_cache_orgDisplayMode_dat_0095763c);
            (**(code **)(*DAT_009a2380 + 0x14))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffdd8);
          }
          else {
            FUN_00583840();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffdd8,PTR_s_cache_orgDisplayMode_dat_0095763c);
            cVar1 = FUN_00583a20();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffdd8);
            if (cVar1 != '\0') {
              FUN_00583890();
              FUN_00583870();
              DAT_00971eab = 1;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd0,PTR_s_cache_orgDisplayMode_dat_0095763c);
              (**(code **)(*DAT_009a2380 + 0x14))();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd8);
              ChangeDisplaySettingsA((DEVMODEA *)&DAT_00971e08,0x10000001);
            }
            FUN_00583850();
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_20c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffdd8,"BFMainNewRend\\Setup.cpp");
          iVar3 = FUN_005821a0();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "SystemInfo:");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffdd8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_20c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffdd8,"BFMainNewRend\\Setup.cpp");
          iVar3 = FUN_005821a0();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "-----------\n");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffdd8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20c)
          ;
          cVar1 = FUN_00581f90();
          if (cVar1 != '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_20c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffdd8,"BFMainNewRend\\Setup.cpp");
            iVar3 = FUN_005821a0();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                            "Cpu:");
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffdd8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_20c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_20c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffdd8,"BFMainNewRend\\Setup.cpp");
            iVar3 = FUN_005821a0();
            pcVar12 = " MHz";
            iVar8 = FUN_00581f80();
            pcVar11 = " at ";
            pcVar13 = (char *)FUN_00581f70();
            uStack_254 = 0x456445;
            pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar3 + 0x40),"Running on ");
            pbVar4 = std::operator<<(pbVar4,pcVar13);
            pbVar4 = std::operator<<(pbVar4,pcVar11);
            pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar4,iVar8);
            std::operator<<(pbVar4,pcVar12);
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffdd8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_20c);
            cVar1 = FUN_00581f50();
            if (cVar1 != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_20c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd8,"BFMainNewRend\\Setup.cpp");
              iVar3 = FUN_005821a0();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Supports AMD 3DNow");
              FUN_00582270();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_20c);
            }
            cVar1 = FUN_00581ef0();
            if (cVar1 != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_20c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd8,"BFMainNewRend\\Setup.cpp");
              iVar3 = FUN_005821a0();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Supports MMX");
              FUN_00582270();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_20c);
            }
            cVar1 = FUN_00581f10();
            if (cVar1 != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_20c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd8,"BFMainNewRend\\Setup.cpp");
              iVar3 = FUN_005821a0();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Supports SSE");
              FUN_00582270();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_20c);
            }
            cVar1 = FUN_00581f30();
            if (cVar1 != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_20c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd8,"BFMainNewRend\\Setup.cpp");
              iVar3 = FUN_005821a0();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Supports SSE2");
              FUN_00582270();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_20c);
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_20c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffdd8,"BFMainNewRend\\Setup.cpp");
            iVar3 = FUN_005821a0();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),"")
            ;
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffdd8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_20c);
          }
          cVar1 = FUN_004609b0();
          if (cVar1 != '\0') {
            if (*(char *)(param_1 + 0x2dc) == '\0') {
              (**(code **)(*DAT_009a99d8 + 0x90))();
            }
            cVar1 = FUN_00460aa0();
            if (cVar1 != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_20c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd8,"BFMainNewRend\\Setup.cpp");
              iVar3 = FUN_005821a0();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Renderer:");
              FUN_00582270();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffdd8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_20c);
              cVar1 = FUN_00462f50();
              if ((((cVar1 != '\0') && (cVar1 = FUN_00444e70(), cVar1 != '\0')) &&
                  (cVar1 = FUN_00460ae0(), cVar1 != '\0')) &&
                 (((cVar1 = FUN_00460b90(), cVar1 != '\0' && (cVar1 = FUN_004608d0(), cVar1 != '\0')
                   ) && ((cVar1 = FUN_00444e40(), cVar1 != '\0' &&
                         (cVar1 = FUN_00460be0(), cVar1 != '\0')))))) {
                iVar3 = FUN_0045baf0();
                if (iVar3 == 0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = FUN_00440400();
                }
                *(undefined4 *)(param_1 + 0x174) = uVar6;
                (**(code **)(*DAT_009a99d8 + 0x54))();
                iVar3 = FUN_0045baf0();
                if (iVar3 == 0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = FUN_0045e900();
                }
                *(undefined4 *)(param_1 + 0x128) = uVar6;
                (**(code **)(*DAT_009a99d8 + 0x54))();
                cVar1 = FUN_00441f90();
                if (cVar1 != '\0') {
                  do {
                    pHVar9 = (HWND)(**(code **)(**(int **)(param_1 + 0xc4) + 0x3c))();
                    pHVar10 = GetFocus();
                    if (pHVar10 == pHVar9) {
                      return 1;
                    }
                    pHVar9 = (HWND)(**(code **)(**(int **)(param_1 + 0xc4) + 0x3c))();
                    SetFocus(pHVar9);
                    FUN_00444670();
                  } while (*(char *)(param_1 + 0x14d) == '\0');
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


