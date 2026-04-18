// Function: FUN_004544c0
// Address: 004544c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004544c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcStack_4c0;
  uint uStack_4bc;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4a4;
  undefined1 auStack_49c [4];
  undefined4 uStack_498;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_494;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_490;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_48c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_488;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_474 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_464 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_458 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_448 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_43c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_42c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_420 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_410 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3f4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3e8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3d8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3cc [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3bc [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3b0 [16];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3a0 [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_398 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_394 [916];
  
  cVar1 = FUN_00460e40();
  if (cVar1 != '\0') {
    FUN_004591a0();
    cVar1 = FUN_00452400();
    if (cVar1 != '\0') {
      FUN_00458dd0();
      FUN_00581940();
      cVar1 = FUN_00442320();
      if (cVar1 != '\0') {
        FUN_0045bc20();
        pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x45452f;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x3d0),
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x7d4));
        if (*(int *)(param_1 + 0x3e4) == 0) {
          pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x454548;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_1 + 0x3d0),"bf1942");
        }
        if (*(char *)(param_1 + 0x2d5) != '\0') {
          FUN_00447bc0();
        }
        FUN_00447eb0();
        if ((DAT_0095f8d4 == 0) &&
           ((*(char *)(param_1 + 0x3ee) != '\0' || (*(char *)(param_1 + 0x2dc) == '\0')))) {
          pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x45458d;
          FUN_00450f50();
          FUN_0040b050();
          pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x4545a8;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_43c,"")
          ;
          pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x4545b7;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_420,"")
          ;
          pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x4545c9;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3e8,"")
          ;
          pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x4545db;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3b0,"")
          ;
          pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x4545ed;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_394,"")
          ;
          pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x4545ff;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3cc,"")
          ;
          pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x45460e;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_474,"")
          ;
          pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x45461d;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_458,"")
          ;
          iVar2 = *DAT_009a9420;
          pbStack_488 = local_43c;
          pbStack_48c = local_420;
          pbStack_490 = local_3e8;
          pbStack_494 = local_3b0;
          uStack_498 = local_394;
          auStack_49c = (undefined1  [4])local_3cc;
          pbStack_4a4 = local_458;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&pcStack_4c0,"Settings/maplist.con");
          FUN_00445ad0();
          (**(code **)(iVar2 + 0x20))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_42c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffb80);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )auStack_49c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3f4)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3bc)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3d8)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_410)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_448)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_464)
          ;
          FUN_004498b0();
          FUN_004499b0();
          if (*(char *)(param_1 + 0x724) != '\0') {
            iVar2 = FUN_0045baf0();
            if (iVar2 == 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = FUN_00409a10();
            }
            *(undefined4 *)(param_1 + 0xa1c) = uVar3;
            std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_3a0,3);
            std::operator<<(abStack_398,
                            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(param_1 + 0x7ac));
            iVar2 = *(int *)(param_1 + 0x708);
            pcVar6 = "-";
            uStack_4bc = 0x454772;
            pbVar4 = std::operator<<(abStack_398,"Logs/ev_");
            pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar4,iVar2);
            std::operator<<(pbVar4,pcVar6);
            GetLocalTime((LPSYSTEMTIME)auStack_49c);
            uStack_4bc = (uint)auStack_49c & 0xffff;
            pcStack_4c0 = "%04d%02d%02d_%02d%02d";
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00580eb0();
            std::operator<<(abStack_398,pbVar5);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_42c);
            if (*(char *)(param_1 + 0x725) == '\0') {
              pcVar6 = ".xml";
            }
            else {
              pcVar6 = ".zxml";
            }
            std::operator<<(abStack_398,pcVar6);
            std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(abStack_3a0);
            cVar1 = FUN_00409a50();
            if (cVar1 == '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_448,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_464,"BFMainNewRend\\Setup.cpp");
              uStack_4bc = 0x454867;
              iVar2 = FUN_005821a0();
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffb80;
              pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (iVar2 + 0x40),"Couldn\'t open event log ");
              std::operator<<(pbVar4,pbVar5);
              FUN_00582270();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_464);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_448);
              if (*(int *)(param_1 + 0xa1c) != 0) {
                FUN_0040a890();
                FUN_0045bb60();
              }
              *(undefined4 *)(param_1 + 0xa1c) = 0;
            }
            else {
              FUN_00409cb0();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffb80);
            std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::_vbase_destructor_(abStack_3a0);
          }
          if (*(int *)(param_1 + 0x128) != 0) {
            FUN_006bfee0();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*(int *)(param_1 + 0x128) + 0x160),
                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x48c));
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffb38,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0x56c));
          FUN_004538b0(param_1 + 0x508,*(undefined4 *)(param_1 + 0x530),
                       *(undefined4 *)(param_1 + 0x534),*(undefined4 *)(param_1 + 0x52c),
                       (float)*(int *)(param_1 + 0x544),(float)*(int *)(param_1 + 0x548),
                       (float)*(int *)(param_1 + 0x54c) * _DAT_008c409c,
                       (float)*(int *)(param_1 + 0x550) * _DAT_008c409c,
                       (float)*(int *)(param_1 + 0x554) * _DAT_008c409c,
                       (float)*(int *)(param_1 + 0x734) * _DAT_008c409c,
                       *(undefined4 *)(param_1 + 0x538),*(undefined4 *)(param_1 + 0x53c));
          return 1;
        }
        if (*(char *)(param_1 + 0x14c) == '\0') {
          if (*(char *)(param_1 + 0x12d) == '\0') {
            if (*(int *)(param_1 + 0x128) != 0) {
              pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x1;
              pbStack_48c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x1;
              pbStack_490 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x1;
              pbStack_494 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x1;
              uStack_498._0_2_ = 0;
              uStack_498._2_2_ = 0;
              auStack_49c._0_2_ = 0x49fb;
              auStack_49c._2_2_ = 0x45;
              FUN_0044e7b0();
              return 1;
            }
          }
          else if (*(char *)(param_1 + 0x58) == '\0') {
            if (*(char *)(param_1 + 0x59) == '\0') {
              if (*(char *)(param_1 + 0x80) != '\0') {
                *(undefined1 *)(param_1 + 0x80) = 0;
                if (*(int *)(param_1 + 0x420) != 0) {
                  pbStack_4a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x454ad7;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)auStack_49c,
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(param_1 + 0x40c));
                  FUN_00441c90();
                }
                if (*(char *)(param_1 + 0x81) == '\0') {
                  *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x1c8) = 7;
                  pbStack_4a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x454b4d;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)auStack_49c,
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(param_1 + 0x84));
                  FUN_006a4a50();
                  return 1;
                }
                *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x1c8) = 6;
                pbStack_4a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x454b13;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)auStack_49c,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(param_1 + 0x84));
                FUN_0069f5e0();
                return 1;
              }
              if (*(char *)(param_1 + 0xa4) == '\0') {
                if (-1 < *(int *)(param_1 + 0xa0)) {
                  pbStack_488 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x454bbe;
                  FUN_006a6ed0();
                  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
                }
              }
              else {
                *(undefined1 *)(param_1 + 0xa4) = 0;
                if (*(char *)(param_1 + 0x3ee) == '\0') {
                  *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x1c8) = 3;
                  FUN_006c0460();
                  return 1;
                }
              }
            }
            else {
              *(undefined1 *)(param_1 + 0x59) = 0;
              if (*(int *)(param_1 + 0x128) != 0) {
                pbStack_488 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                **)(param_1 + 0x5c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&pbStack_4a4,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(param_1 + 100));
                FUN_006da3b0();
                return 1;
              }
            }
          }
          else {
            *(undefined1 *)(param_1 + 0x58) = 0;
            if (*(int *)(param_1 + 0x128) != 0) {
              *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x1c8) = 0;
              FUN_006dcd80();
              return 1;
            }
          }
        }
        return 1;
      }
    }
  }
  return 0;
}


