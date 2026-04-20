/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048bb9c
 * Entry: 00401f32
 * Naming: address-based
 */


undefined4 thunk_FUN_0048bb9c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  code *pcVar6;
  int iVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4e4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4d0;
  undefined1 uVar9;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24c [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_244 [320];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_104 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [12];
  _SYSTEMTIME _Stack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int iStack_8;
  
  cVar1 = thunk_FUN_004a02e7();
  if (cVar1 != '\0') {
    thunk_FUN_0049159f();
    cVar1 = thunk_FUN_00489708();
    if (cVar1 != '\0') {
      thunk_FUN_00491104();
      FUN_0060292d();
      cVar1 = thunk_FUN_004709e3();
      if (cVar1 != '\0') {
        thunk_FUN_00495410();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x3d0),
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x7d4));
        if (*(int *)(in_ECX + 0x3e4) == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (in_ECX + 0x3d0),"bf1942");
        }
        if (*(char *)(in_ECX + 0x2d5) != '\0') {
          thunk_FUN_0047aa68();
        }
        thunk_FUN_0047ad66();
        if ((DAT_00c06104 == 0) &&
           ((*(char *)(in_ECX + 0x3ee) != '\0' || (*(char *)(in_ECX + 0x2dc) == '\0')))) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_5c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_78,"BFMainNewRend\\Setup.cpp");
          pbStack_4d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0;
          pbStack_4d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x48bc8e;
          iVar2 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "Dedicated Server, textbased running..");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_78);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
          thunk_FUN_00487e69();
          thunk_FUN_00426665();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_24,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_b0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_104,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_e8,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_cc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_5c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_78,"");
          iVar2 = *DAT_00c54414;
          pbStack_4d0 = abStack_b0;
          pbStack_4d4 = abStack_104;
          pbStack_4d8 = abStack_e8;
          pbStack_4dc = abStack_cc;
          pbStack_4e4 = abStack_78;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffb00,"Settings/maplist.con");
          thunk_FUN_0047629d();
          (**(code **)(iVar2 + 0x20))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_94);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_78);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_cc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_104)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
          thunk_FUN_0047d62e();
          thunk_FUN_0047d707();
          pcVar6 = operator<<_exref;
          if (*(char *)(in_ECX + 0x724) != '\0') {
            iVar2 = thunk_FUN_00494e6c();
            if (iVar2 == 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = thunk_FUN_004245e5();
            }
            *(undefined4 *)(in_ECX + 0xa1c) = uVar3;
            std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24c,3);
            std::operator<<(abStack_244,
                            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(in_ECX + 0x7ac));
            pcVar6 = operator<<_exref;
            pcVar8 = "-";
            iVar2 = *(int *)(in_ECX + 0x708);
            pbVar4 = std::operator<<(abStack_244,"Logs/ev_");
            pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar4,iVar2);
            std::operator<<(pbVar4,pcVar8);
            GetLocalTime(&_Stack_50);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf();
            std::operator<<(abStack_244,pbVar5);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_94);
            if (*(char *)(in_ECX + 0x725) == '\0') {
              pcVar8 = ".xml";
            }
            else {
              pcVar8 = ".zxml";
            }
            std::operator<<(abStack_244,pcVar8);
            std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(abStack_24c);
            cVar1 = thunk_FUN_00424623();
            if (cVar1 == '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_40,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_24,"BFMainNewRend\\Setup.cpp");
              iVar2 = FUN_006018db();
              pbVar5 = abStack_78;
              pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (iVar2 + 0x40),"Couldn\'t open event log ");
              std::operator<<(pbVar4,pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_24);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_40);
              iStack_8 = *(int *)(in_ECX + 0xa1c);
              if (iStack_8 != 0) {
                thunk_FUN_00425e05();
                thunk_FUN_00494f3a();
              }
              *(undefined4 *)(in_ECX + 0xa1c) = 0;
            }
            else {
              thunk_FUN_00424abf();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_78);
            std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::_vbase_destructor_(abStack_24c);
          }
          if (*(int *)(in_ECX + 0x128) != 0) {
            FUN_0079771b();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_40,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24,"BFMainNewRend\\Setup.cpp");
            FUN_006018db();
            (*pcVar6)();
            thunk_FUN_004733aa();
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_40);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*(int *)(in_ECX + 0x128) + 0x160),
                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 0x48c));
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_24,"BFMainNewRend\\Setup.cpp");
          FUN_006018db();
          iVar2 = *(int *)(in_ECX + 0x534);
          iVar7 = *(int *)(in_ECX + 0x530);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x508);
          pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar6)();
          std::operator<<(pbVar4,pbVar5);
          pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar6)();
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar7);
          pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar6)();
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar2);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffaf8,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x56c));
          thunk_FUN_0048aa27((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(in_ECX + 0x508),*(undefined4 *)(in_ECX + 0x530),
                             *(undefined4 *)(in_ECX + 0x534),*(undefined4 *)(in_ECX + 0x52c),
                             (float)*(int *)(in_ECX + 0x544),(float)*(int *)(in_ECX + 0x548),
                             (float)*(int *)(in_ECX + 0x54c) * 0.01,
                             (float)*(int *)(in_ECX + 0x550) * 0.01,
                             (float)*(int *)(in_ECX + 0x554) * 0.01,
                             (float)*(int *)(in_ECX + 0x734) * 0.01,*(undefined4 *)(in_ECX + 0x538),
                             *(undefined4 *)(in_ECX + 0x53c));
        }
        else if (*(char *)(in_ECX + 0x14c) == '\0') {
          if (*(char *)(in_ECX + 0x12d) == '\0') {
            if (*(int *)(in_ECX + 0x128) != 0) {
              pbStack_4d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x1;
              pbStack_4d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x1;
              pbStack_4d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x0;
              pbStack_4dc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x48c1a9;
              thunk_FUN_004852e3();
            }
          }
          else if (*(char *)(in_ECX + 0x58) == '\0') {
            if (*(char *)(in_ECX + 0x59) == '\0') {
              if (*(char *)(in_ECX + 0x80) == '\0') {
                if (*(char *)(in_ECX + 0xa4) == '\0') {
                  if (-1 < *(int *)(in_ECX + 0xa0)) {
                    FUN_0077da17();
                    *(int *)(in_ECX + 0xa0) = -1;
                  }
                }
                else {
                  *(char *)(in_ECX + 0xa4) = '\0';
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_40,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_24,"BFMainNewRend\\Setup.cpp");
                  pbStack_4d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x0;
                  pbStack_4d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x48c40d;
                  iVar2 = FUN_006018db();
                  uVar9 = *(undefined1 *)(in_ECX + 0x3ee);
                  pbStack_4d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x48c425;
                  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                           (iVar2 + 0x40),"Starting server: ");
                  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                            (pbVar4,(bool)uVar9);
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_24);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_40);
                  if (*(char *)(in_ECX + 0x3ee) == '\0') {
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (abStack_40,"");
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (abStack_24,"BFMainNewRend\\Setup.cpp");
                    pbStack_4d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)0x0;
                    pbStack_4d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)0x48c489;
                    iVar2 = FUN_006018db();
                    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar2 + 0x40),"mMenu->restartStartHost");
                    FUN_00601a5c();
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (abStack_24);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (abStack_40);
                    *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0x1c8) = 3;
                    FUN_00797d18();
                  }
                }
              }
              else {
                *(char *)(in_ECX + 0x80) = '\0';
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_40,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_24,"BFMainNewRend\\Setup.cpp");
                pbStack_4d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x0;
                pbStack_4d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x48c280;
                iVar2 = FUN_006018db();
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(in_ECX + 0x40c);
                pbStack_4d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x48c296;
                pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                         (iVar2 + 0x40),"mJoinServer: ");
                std::operator<<(pbVar4,pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_24);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_40);
                if (*(int *)(in_ECX + 0x420) != 0) {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_40,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_24,"BFMainNewRend\\Setup.cpp");
                  pbStack_4d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x0;
                  pbStack_4d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x48c2fa;
                  iVar2 = FUN_006018db();
                  pbStack_4d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x48c310;
                  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(in_ECX + 0x40c);
                  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                           (iVar2 + 0x40),"mMenu->setPassword: ");
                  std::operator<<(pbVar4,pbVar5);
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_24);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_40);
                  iStack_8 = *(int *)(DAT_00d07898 + 0x38);
                  pbStack_4e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x48c34e;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&pbStack_4dc,
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(in_ECX + 0x40c));
                  thunk_FUN_0046fe2e();
                }
                if (*(char *)(in_ECX + 0x81) == '\0') {
                  *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0x1c8) = 7;
                  pbStack_4e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x48c3b3;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&pbStack_4dc,
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(in_ECX + 0x84));
                  FUN_0077b413();
                }
                else {
                  *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0x1c8) = 6;
                  pbStack_4e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x48c388;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&pbStack_4dc,
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(in_ECX + 0x84));
                  FUN_00776567();
                }
              }
            }
            else {
              *(undefined1 *)(in_ECX + 0x59) = 0;
              if (*(int *)(in_ECX + 0x128) != 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&pbStack_4e4,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(in_ECX + 100));
                FUN_007aecc3();
              }
            }
          }
          else {
            *(undefined1 *)(in_ECX + 0x58) = 0;
            if (*(int *)(in_ECX + 0x128) != 0) {
              *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0x1c8) = 0;
              FUN_007b15fa();
            }
          }
        }
        return 1;
      }
    }
  }
  return 0;
}


