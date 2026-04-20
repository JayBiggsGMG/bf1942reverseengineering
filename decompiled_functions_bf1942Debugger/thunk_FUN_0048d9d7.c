/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048d9d7
 * Entry: 004065aa
 * Naming: address-based
 */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 thunk_FUN_0048d9d7(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 uVar7;
  HWND pHVar8;
  HWND pHVar9;
  int extraout_ECX;
  undefined4 uStack_260;
  char *pcVar10;
  LONG LVar11;
  char *pcVar12;
  char *pcVar13;
  int iStack_234;
  byte abStack_230 [344];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [20];
  int iStack_a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [4];
  char *******apppppppcStack_80 [5];
  uint uStack_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [20];
  int iStack_54;
  LONG LStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [31];
  char cStack_9;
  int iStack_8;
  
  cVar1 = thunk_FUN_004828c8();
  if (cVar1 != '\0') {
    if ((*(char *)(iStack_8 + 0xa4) != '\0') || (*(char *)(iStack_8 + 0x3ee) != '\0')) {
      if (*(char *)(iStack_8 + 0x3ee) != '\0') {
        FUN_005acb77();
        *(undefined1 *)(iStack_8 + 0x12d) = 0;
        *(undefined1 *)(iStack_8 + 0x2dc) = 0;
        DAT_00c549c0 = 1;
        *(float *)(iStack_8 + 0x17c) = _DAT_00bfbcc4 + _DAT_00bfbcc4;
      }
      if ((*(char *)(iStack_8 + 0x2d4) == '\0') && (*(char *)(iStack_8 + 0x2d5) == '\0')) {
        std::operator+(abStack_84,(char *)(iStack_8 + 0x914));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_a0,"BFMainNewRend\\Setup.cpp");
        iVar3 = FUN_006018db();
        pcVar13 = ")";
        pbVar6 = abStack_84;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"setting mod path based on maplist.con (");
        pbVar4 = std::operator<<(pbVar4,pbVar6);
        std::operator<<(pbVar4,pcVar13);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_28,"game.setcurrentlevel");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8);
        FUN_00602001();
        if (uStack_6c < 0x10) {
          apppppppcStack_80[0] = (char *******)apppppppcStack_80;
        }
        std::basic_ifstream<char,struct_std::char_traits<char>_>::
        basic_ifstream<char,struct_std::char_traits<char>_>
                  ((basic_ifstream<char,struct_std::char_traits<char>_> *)&iStack_234,
                   (char *)apppppppcStack_80[0],1);
        if ((abStack_230[*(int *)(iStack_234 + 4)] & 6) != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_a0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_44,"BFMainNewRend\\Setup.cpp");
          iVar3 = FUN_006018db();
          pcVar13 = "\'";
          pbVar6 = abStack_84;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"couldn\'t open \'");
          pbVar4 = std::operator<<(pbVar4,pbVar6);
          std::operator<<(pbVar4,pcVar13);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0);
        }
        do {
          pbVar5 = std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)&iStack_234
                                   ,abStack_d8);
          if (pbVar5 == (basic_istream<char,struct_std::char_traits<char>_> *)0x0) {
            pbVar5 = (basic_istream<char,struct_std::char_traits<char>_> *)0x0;
          }
          else {
            pbVar5 = pbVar5 + *(int *)(*(int *)pbVar5 + 4);
          }
          if (((uint)pbVar5 & ~-(uint)((*(uint *)(pbVar5 + 4) & 6) != 0)) == 0) goto LAB_0048dc46;
          FUN_00601de9();
          bVar2 = std::operator==(abStack_d8,abStack_28);
        } while (!bVar2);
        std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)&iStack_234,abStack_d8
                       );
        std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)&iStack_234,abStack_bc
                       );
        std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)&iStack_234,abStack_68
                       );
LAB_0048dc46:
        if ((iStack_a8 == 0) || (iStack_54 == 0)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_a0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_44,"BFMainNewRend\\Setup.cpp");
          iVar3 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "couldn\'t find current mod from maplist.con, corrupt file?");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0);
        }
        thunk_FUN_00428294();
        thunk_FUN_00473126();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (extraout_ECX + 0x7d4),abStack_68);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (iStack_8 + 0x7ac),pbVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
        printf("using gpm \'%s\' mod %s\n from %s\n");
        std::basic_ifstream<char,struct_std::char_traits<char>_>::_vbase_destructor_
                  ((basic_ifstream<char,struct_std::char_traits<char>_> *)&iStack_234);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84);
      }
    }
    cVar1 = thunk_FUN_0047032a();
    if (cVar1 != '\0') {
      (**(code **)(*DAT_00c54414 + 0x6c))();
      cVar1 = thunk_FUN_0047071b();
      if (((cVar1 != '\0') && (cVar1 = thunk_FUN_004752d8(), cVar1 != '\0')) &&
         (cVar1 = thunk_FUN_00474a0d(), cVar1 != '\0')) {
        thunk_FUN_0048d1d8();
        cVar1 = thunk_FUN_00483cb2();
        if (cVar1 != '\0') {
          thunk_FUN_00417eca(&uStack_260);
          thunk_FUN_0047da7f();
          cVar1 = thunk_FUN_0049c656();
          if (cVar1 == '\0') {
            DAT_00c1c244 = 0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_28,PTR_s_cache_orgDisplayMode_dat_00bfbcc0);
            (**(code **)(*DAT_00c4d2a0 + 0x14))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_28);
          }
          else {
            FUN_00604db6();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_28,PTR_s_cache_orgDisplayMode_dat_00bfbcc0);
            cStack_9 = FUN_00605358();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_28);
            if (cStack_9 != '\0') {
              FUN_00604dd4();
              thunk_FUN_00604d7c();
              DAT_00c1c244 = 1;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28,PTR_s_cache_orgDisplayMode_dat_00bfbcc0);
              (**(code **)(*DAT_00c4d2a0 + 0x14))();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28);
              LStack_4c = ChangeDisplaySettingsA((DEVMODEA *)&DAT_00c1c1a0,0x10000001);
              if (LStack_4c != 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_44,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_28,"BFMainNewRend\\Setup.cpp");
                iVar3 = FUN_006018db();
                LVar11 = LStack_4c;
                pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                         (iVar3 + 0x40),"failed ChangeDisplaySettings2:");
                std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,LVar11);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_28);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_44);
              }
            }
            FUN_00604dbc();
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_44,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_28,"BFMainNewRend\\Setup.cpp");
          iVar3 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "SystemInfo:");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_44,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_28,"BFMainNewRend\\Setup.cpp");
          iVar3 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "-----------\n");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
          cVar1 = FUN_00602ec2();
          if (cVar1 != '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_44,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_28,"BFMainNewRend\\Setup.cpp");
            iVar3 = FUN_006018db();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                            "Cpu:");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_28);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_44);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_44,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_28,"BFMainNewRend\\Setup.cpp");
            LStack_4c = FUN_006018db();
            pcVar12 = " MHz";
            iVar3 = FUN_00602e74();
            pcVar10 = " at ";
            pcVar13 = (char *)FUN_00602e68();
            uStack_260 = 0x48e095;
            pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (LStack_4c + 0x40),"Running on ");
            pbVar4 = std::operator<<(pbVar4,pcVar13);
            pbVar4 = std::operator<<(pbVar4,pcVar10);
            pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar4,iVar3);
            std::operator<<(pbVar4,pcVar12);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_28);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_44);
            cVar1 = FUN_00602e22();
            if (cVar1 != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_44,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28,"BFMainNewRend\\Setup.cpp");
              iVar3 = FUN_006018db();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Supports AMD 3DNow");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_44);
            }
            cVar1 = FUN_00602de6();
            if (cVar1 != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_44,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28,"BFMainNewRend\\Setup.cpp");
              iVar3 = FUN_006018db();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Supports MMX");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_44);
            }
            cVar1 = FUN_00602dfa();
            if (cVar1 != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_44,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28,"BFMainNewRend\\Setup.cpp");
              iVar3 = FUN_006018db();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Supports SSE");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_44);
            }
            cVar1 = FUN_00602e0e();
            if (cVar1 != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_44,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28,"BFMainNewRend\\Setup.cpp");
              iVar3 = FUN_006018db();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Supports SSE2");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_44);
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_44,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_28,"BFMainNewRend\\Setup.cpp");
            iVar3 = FUN_006018db();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),"")
            ;
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_28);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_44);
          }
          cVar1 = thunk_FUN_0049fdfa();
          if (cVar1 != '\0') {
            if (*(char *)(iStack_8 + 0x2dc) == '\0') {
              (**(code **)(*DAT_00c549c8 + 0x90))();
            }
            cVar1 = thunk_FUN_0049feba();
            if (cVar1 != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_44,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28,"BFMainNewRend\\Setup.cpp");
              iVar3 = FUN_006018db();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Renderer:");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_28);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_44);
              cVar1 = thunk_FUN_004a31c5();
              if (((((cVar1 != '\0') && (cVar1 = thunk_FUN_004752ef(), cVar1 != '\0')) &&
                   ((cVar1 = thunk_FUN_0049ff02(), cVar1 != '\0' &&
                    ((cVar1 = thunk_FUN_0049ffad(), cVar1 != '\0' &&
                     (cVar1 = thunk_FUN_0049fccd(), cVar1 != '\0')))))) &&
                  (cVar1 = thunk_FUN_004752ae(), cVar1 != '\0')) &&
                 (cVar1 = thunk_FUN_0049ffe9(), cVar1 != '\0')) {
                iVar3 = thunk_FUN_00494e6c();
                if (iVar3 == 0) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = thunk_FUN_0046e097();
                }
                *(undefined4 *)(iStack_8 + 0x174) = uVar7;
                (**(code **)(*DAT_00c549c8 + 0x54))();
                iVar3 = FUN_00647d28();
                if (iVar3 == 0) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = thunk_FUN_00499553();
                }
                *(undefined4 *)(iStack_8 + 0x128) = uVar7;
                (**(code **)(*DAT_00c549c8 + 0x54))();
                cVar1 = thunk_FUN_004704b1();
                if (cVar1 != '\0') {
                  do {
                    pHVar8 = (HWND)(**(code **)(**(int **)(iStack_8 + 0xc4) + 0x3c))();
                    pHVar9 = GetFocus();
                    if (pHVar9 == pHVar8) {
                      return 1;
                    }
                    pHVar8 = (HWND)(**(code **)(**(int **)(iStack_8 + 0xc4) + 0x3c))();
                    SetFocus(pHVar8);
                    thunk_FUN_00474845();
                  } while (*(char *)(iStack_8 + 0x14d) == '\0');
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


