/*
 * Program: BF1942_r.exe
 * Function: FUN_004e2d8e
 * Entry: 004e2d8e
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_004e2d8e(int *param_1,int *param_2)

{
  byte bVar1;
  float *pfVar2;
  undefined1 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  ushort *puVar12;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar13;
  uint uVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar15;
  int *in_ECX;
  float10 fVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar17;
  char *pcVar18;
  ushort uVar19;
  char *pcVar20;
  uint uVar21;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_9c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_988 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_96c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_950 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_934 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_918 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8fc [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_8e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c4 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_8a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_870 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_854 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_838 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_81c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_800 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_790 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_774 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_758 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_73c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_720 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_704 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_694 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_678 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_65c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_640 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_624 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_608 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_598 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_57c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_560 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_544 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_528 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_49c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_480 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_464 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_448 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_42c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_410 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_384 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_368 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_330 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_314 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_288 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_26c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_250 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_234 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_218 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [32];
  int local_38;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  if (in_ECX[0x76] == 0) {
    return 1;
  }
  local_8 = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9a4);
  (**(code **)(*param_2 + 8))();
  iVar6 = (**(code **)*param_2)();
  if (iVar6 < 0x28) {
    if (iVar6 == 0x27) {
      if ((char)param_2[3] == '\x02') {
        iVar6 = FUN_004dd55a();
        if ((iVar6 != 0) && (piVar7 = (int *)FUN_004f5ca7(), piVar7 != (int *)0x0)) {
          (**(code **)(*piVar7 + 0x44))();
          FUN_0050d36e();
        }
      }
      else if ((char)param_2[3] == '\x03') {
        iVar6 = FUN_004dd55a();
        if ((iVar6 != 0) && (piVar7 = (int *)FUN_004f5ca7(), piVar7 != (int *)0x0)) {
          (**(code **)(*piVar7 + 0x44))();
          FUN_0050d3e8();
        }
      }
      else {
        FUN_004dd748();
      }
      goto LAB_004e49ca;
    }
    if (iVar6 < 0x10) {
      if (iVar6 == 0xf) {
        FUN_004df0ce();
        FUN_004dc2eb();
        goto LAB_004e49ca;
      }
      if (iVar6 == 2) {
        local_c = FUN_004dd55a();
        if (local_c == 0) goto LAB_004e49ca;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_73c,"BFMultiPlayer\\GameServer.cpp");
        iVar6 = FUN_006018db();
        pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_00601cbf();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar15
                       );
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_73c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c0);
        uVar14 = *(uint *)(local_c + 0x13c) ^ param_2[3];
        uVar3 = 0;
        param_1._3_1_ = 0;
        iVar6 = thunk_FUN_0047fd50();
        if (iVar6 == 1) {
          if (*(char *)(DAT_00c1c248 + 0x3ee) == '\0') {
            if (uVar14 == (in_ECX[0x4d] ^ 0x61314213U)) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2f8,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_774,"BFMultiPlayer\\GameServer.cpp");
              iVar6 = FUN_006018db();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                              "non-dedicated: local crc matches remote");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_774);
              pbVar15 = local_2f8;
LAB_004e3889:
              param_1._3_1_ = 1;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar15)
              ;
            }
          }
          else {
            thunk_FUN_00483124();
            param_1._3_1_ = uVar3;
            if (((local_14 != (int *)0x0) && ((int *)*local_14 != local_14)) &&
               (((int *)*local_14)[2] == uVar14)) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_330,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7ac,"BFMultiPlayer\\GameServer.cpp");
              iVar6 = FUN_006018db();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                              "dedicated: stored crc matches remote");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7ac);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_330);
              param_1._3_1_ = 1;
            }
LAB_004e37db:
            thunk_FUN_00480254();
          }
        }
        else {
          iVar6 = thunk_FUN_0047fd50();
          if (iVar6 == 2) {
            if ((*(char *)(DAT_00c1c248 + 0x3ee) == '\0') &&
               (uVar14 == (in_ECX[0x4d] ^ 0x61314213U))) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_368,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7e4,"BFMultiPlayer\\GameServer.cpp");
              iVar6 = FUN_006018db();
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                              "non-dedicated: local crc matches remote");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7e4);
              pbVar15 = local_368;
              goto LAB_004e3889;
            }
            thunk_FUN_00483124();
            if (local_14 == (int *)0x0) {
              local_8 = (int *)0x0;
            }
            else {
              local_8 = (int *)*local_14;
            }
            param_1._3_1_ = uVar3;
            if (local_8 != local_14) {
              do {
                if (local_8[2] == uVar14) {
                  param_1._3_1_ = 1;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_3a0,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_81c,"BFMultiPlayer\\GameServer.cpp");
                  iVar6 = FUN_006018db();
                  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar6 + 0x40),"non-dedicated: local crc matches remote (m)");
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_81c);
                  pbVar15 = local_3a0;
                }
                else {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_3d8,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_790,"BFMultiPlayer\\GameServer.cpp");
                  iVar6 = FUN_006018db();
                  uVar21 = local_8[2];
                  pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                            (iVar6 + 0x40),"non-dedicated: crc fail ");
                  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                            (pbVar11,uVar21);
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_790);
                  pbVar15 = local_3d8;
                }
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (pbVar15);
                local_8 = (int *)*local_8;
              } while (local_8 != local_14);
            }
            goto LAB_004e37db;
          }
          param_1._3_1_ = 1;
        }
        *(undefined1 *)(local_c + 0x168) = param_1._3_1_;
        goto LAB_004e49ca;
      }
      if (iVar6 == 3) {
        iVar6 = FUN_004dd55a();
        if (iVar6 != 0) {
          if (1 < param_2[3] - *(int *)(iVar6 + 0x160)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_288,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_704,"BFMultiPlayer\\GameServer.cpp");
            iVar10 = FUN_006018db();
            pcVar20 = " out of range!!!!!";
            pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar10 + 0x40),"Debug Number for client ");
            pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                (pbVar11,(int)param_1);
            std::operator<<(pbVar11,pcVar20);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_704)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_288)
            ;
          }
          *(int *)(iVar6 + 0x160) = param_2[3];
        }
        goto LAB_004e49ca;
      }
      if (iVar6 != 8) {
        if (iVar6 == 0xd) {
          iVar6 = FUN_004dd55a();
          if ((iVar6 != 0) && (piVar7 = (int *)FUN_004f5ca7(), piVar7 != (int *)0x0)) {
            uVar3 = (**(code **)(*piVar7 + 0x44))();
            *(undefined1 *)((int)param_2 + 0x31) = uVar3;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_838,(char *)(param_2 + 3));
            cVar4 = FUN_004d8e5d();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_838)
            ;
            if (cVar4 != '\0') {
              iVar6 = *in_ECX;
              (**(code **)(*piVar7 + 0x18))();
              (**(code **)(*piVar7 + 0x44))();
              FUN_00508b92();
              (**(code **)(iVar6 + 0x158))();
            }
          }
          goto LAB_004e49ca;
        }
        goto LAB_004e44ab;
      }
      puVar8 = (undefined4 *)thunk_FUN_00470983();
      local_24 = *puVar8;
      local_20 = puVar8[1];
      local_1c = puVar8[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_464,(char *)((int)param_2 + 0xf));
      local_18 = 0;
      local_14 = (int *)0x0;
      local_10 = 0;
      piVar7 = (int *)FUN_004e28e0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_464);
      if (piVar7 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6cc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_218,"BFMultiPlayer\\GameServer.cpp");
        iVar6 = FUN_006018db();
        pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_00601cbf();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar15
                       );
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_218);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6cc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_250,"");
        FUN_004dff71();
        pbVar15 = local_250;
        goto LAB_004e4705;
      }
      local_c = FUN_004dd55a();
      iVar6 = thunk_FUN_00494e6c();
      if (iVar6 == 0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)FUN_0063de40();
      }
      if (piVar9 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_544,"BFMultiPlayer\\GameServer.cpp");
        iVar6 = FUN_006018db();
        pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_00601cbf();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar15
                       );
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_870);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_544);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
      }
      (**(code **)(*DAT_00c549c4 + 0x30))();
      iVar6 = *piVar9;
      iVar10 = (**(code **)(*DAT_00c549c4 + 0x30))();
      local_10 = *(int *)(iVar10 + 4);
      (**(code **)(iVar6 + 0x38))();
      iVar6 = *piVar9;
      thunk_FUN_0047180d();
      (**(code **)(iVar6 + 0x30))();
      iVar6 = *piVar9;
      (**(code **)(*DAT_00c56840 + 0x18))();
      (**(code **)(iVar6 + 0x14))();
      iVar6 = *piVar9;
      (**(code **)(*DAT_00c56840 + 0x2c))();
      (**(code **)(iVar6 + 0x28))();
      local_28 = 0;
      local_24 = 0;
      local_20 = 0x3f800000;
      local_1c = 0x3f800000;
      (**(code **)(*piVar9 + 0xc))();
      piVar7[0x25] = (int)piVar9;
      (**(code **)(*piVar7 + 0x4c))(1);
      if (local_c == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_57c,"BFMultiPlayer\\GameServer.cpp");
        iVar6 = FUN_006018db();
        pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_00601cbf();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar15
                       );
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_988);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_57c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
      }
      iVar6 = local_c;
      FUN_004f5cab();
      if (*(char *)(iVar6 + 9) != '\0') {
        thunk_FUN_0042130f();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_5b4,"BFMultiPlayer\\GameServer.cpp");
        iVar6 = FUN_006018db();
        pcVar20 = " is connected2";
        pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar6 + 0x40),"conn:");
        pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                            (pbVar11,(int)param_1);
        std::operator<<(pbVar11,pcVar20);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5b4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138);
      }
      if (DAT_00c1de90 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_5ec,"JOINED_THE");
        FUN_0060237b();
        (**(code **)(*piVar7 + 0x18))();
        puVar12 = (ushort *)thunk_FUN_00496f2d();
        pbVar13 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)std::operator+(local_950,puVar12);
        puVar12 = (ushort *)std::operator+(local_8a8,pbVar13);
        std::operator+(local_34,puVar12);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_8a8);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_950);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_8e0);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_9c0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5ec);
        if (piVar7[0x2b] == 2) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_170,"ALLIED_TEAM");
          pbVar13 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)FUN_0060237b();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator+=(local_34,pbVar13);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_918);
          pbVar15 = local_170;
LAB_004e332e:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar15);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)&stack0xffffe0d8,local_34);
          FUN_0077f973();
        }
        else if (piVar7[0x2b] == 1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_624,"AXIS_TEAM");
          pbVar13 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)FUN_0060237b();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator+=(local_34,pbVar13);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_854);
          pbVar15 = local_624;
          goto LAB_004e332e;
        }
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_34);
      }
      if (*(int *)(DAT_00c1c248 + 0xa1c) == 0) goto LAB_004e49ca;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1a8,"createPlayer");
      thunk_FUN_00425b6f();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_65c,"name")
      ;
      (**(code **)(*piVar7 + 0x18))();
      thunk_FUN_00424e06();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_65c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1e0,"is_ai");
      (**(code **)(*piVar7 + 0x58))();
      thunk_FUN_00424f53();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_694,"team")
      ;
      thunk_FUN_00424f53();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_694);
LAB_004e49c5:
      thunk_FUN_00424cfc();
      goto LAB_004e49ca;
    }
    if (iVar6 != 0x11) {
      if (iVar6 == 0x12) {
        iVar6 = FUN_004dd55a();
        if ((iVar6 != 0) &&
           (((iVar6 = *(int *)((int)param_2 + 0x19), iVar6 == 0 || (iVar6 == 1)) || (iVar6 == 2))))
        {
          FUN_0051ee78();
        }
        goto LAB_004e49ca;
      }
      if (iVar6 == 0x15) {
        iVar6 = FUN_004dd55a();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_410,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_608,"BFMultiPlayer\\GameServer.cpp");
        iVar10 = FUN_006018db();
        piVar7 = param_1;
        pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar10 + 0x40),"Received CD-Key challenge response from client ")
        ;
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,(int)piVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_608);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_410);
        if (iVar6 == 0) goto LAB_004e49ca;
        if (*(int *)((int)param_2 + 0x86) == -0x2e3140be) {
          cVar4 = FUN_004d9a51();
          if (cVar4 != '\0') {
            local_10 = (**(code **)(*(int *)in_ECX[0x76] + 0x94))();
            if (local_10 != 0) {
              local_c = 0x21d;
              if (*(int *)((int)param_2 + 0x55) != -1) {
                thunk_FUN_00491fa2();
              }
              local_8 = (int *)FUN_004f5ca7();
              if (local_8 == (int *)0x0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_480,"player");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_640,"BFMultiPlayer\\GameServer.cpp");
                iVar6 = FUN_006018db();
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40)
                                ,"no player associated with connection");
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_640);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_480);
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4b8,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_800,"BFMultiPlayer\\GameServer.cpp");
              local_38 = FUN_006018db();
              pcVar20 = " with challenge response";
              iVar6 = (**(code **)(*local_8 + 0x44))();
              pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                        (local_38 + 0x40),"associating player ");
              pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                  (pbVar11,iVar6);
              std::operator<<(pbVar11,pcVar20);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_800);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4b8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_678,(char *)((int)param_2 + 0x65));
              thunk_FUN_0042133e();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_678);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_758,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4f0,"BFMultiPlayer\\GameServer.cpp");
              iVar10 = FUN_006018db();
              iVar6 = local_c;
              pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                        (iVar10 + 0x40),"Authing key for id ");
              std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,iVar6);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4f0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_758);
              FUN_004bd756();
            }
            goto LAB_004e49ca;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_448,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_720,"BFMultiPlayer\\GameServer.cpp");
          iVar6 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          "Client Checksum differs from servers. Disconnecting");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_720);
          pbVar15 = local_448;
          goto LAB_004e4194;
        }
LAB_004e419a:
        local_10 = 0x1b;
        goto LAB_004e43a5;
      }
      if (iVar6 == 0x26) {
        FUN_00512bce();
        goto LAB_004e49ca;
      }
      goto LAB_004e44ab;
    }
    piVar7 = (int *)FUN_004dcbca();
    if ((*piVar7 == in_ECX[0x54]) ||
       (pfVar2 = *(float **)(*piVar7 + 0x10), *(char *)(pfVar2 + 2) != '\0')) goto LAB_004e49ca;
    piVar7 = (int *)FUN_004f5ca7();
    fVar16 = (float10)FUN_00602944();
    *pfVar2 = (float)fVar16;
    if (*(int *)(DAT_00c1c248 + 0xa1c) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_528,"connectPlayer");
      thunk_FUN_00425b6f();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_528);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_6b0,"player_id");
      (**(code **)(*piVar7 + 0x44))();
      thunk_FUN_00424f53();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6b0);
      thunk_FUN_00424cfc();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_560,"BFMultiPlayer\\GameServer.cpp");
    iVar6 = FUN_006018db();
    (**(code **)(*piVar7 + 0x44))();
    pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00601cbf();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar15);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8fc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_560);
    pbVar15 = local_7c8;
  }
  else {
    if (iVar6 < 0x3a) {
      if (iVar6 == 0x39) {
        iVar6 = FUN_004dd55a();
        if ((iVar6 != 0) && (piVar7 = (int *)FUN_004f5ca7(), piVar7 != (int *)0x0)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_50c,"BFMultiPlayer\\GameServer.cpp");
          iVar6 = FUN_006018db();
          uVar14 = (uint)*(byte *)((int)param_2 + 0xd);
          pcVar20 = " team ";
          pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (**(code **)(*piVar7 + 0x18))();
          pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar6 + 0x40),"setting team for player ");
          pbVar11 = std::operator<<(pbVar11,pbVar15);
          pbVar11 = std::operator<<(pbVar11,pcVar20);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,uVar14);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
          iVar6 = *in_ECX;
          FUN_004f5ca7();
          (**(code **)(iVar6 + 0x140))();
        }
        goto LAB_004e49ca;
      }
      if (iVar6 == 0x28) {
        iVar6 = FUN_004dd55a();
        if ((iVar6 == 0) || (cVar4 = FUN_0051cbce(), cVar4 != '\0')) goto LAB_004e49ca;
        local_10 = 0xd;
LAB_004e43a5:
        local_14 = param_1;
        FUN_004e111b();
        goto LAB_004e49ca;
      }
      if (iVar6 == 0x2f) {
        iVar6 = FUN_004dd55a();
        if (iVar6 != 0) {
          if ((char)param_2[3] == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4d4,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_49c,"BFMultiPlayer\\GameServer.cpp");
            piVar7 = (int *)FUN_004f5ca7();
            iVar6 = FUN_006018db();
            pcVar20 = " must select a spawngroup";
            pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(**(code **)(*piVar7 + 0x18))();
            pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar6 + 0x40),"player ");
            pbVar11 = std::operator<<(pbVar11,pbVar15);
            std::operator<<(pbVar11,pcVar20);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_49c)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4d4)
            ;
            iVar6 = FUN_004f5ca7();
            *(undefined4 *)(iVar6 + 0xc4) = 0;
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_74,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_42c,"BFMultiPlayer\\GameServer.cpp");
            piVar7 = (int *)FUN_004f5ca7();
            iVar6 = FUN_004f5ca7();
            iVar6 = *(int *)(iVar6 + 0xac);
            iVar10 = FUN_006018db();
            uVar14 = (uint)*(byte *)(param_2 + 3);
            pcVar18 = " sg ";
            pcVar20 = " will spawn on team ";
            pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(**(code **)(*piVar7 + 0x18))();
            pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar10 + 0x40),"player ");
            pbVar11 = std::operator<<(pbVar11,pbVar15);
            pbVar11 = std::operator<<(pbVar11,pcVar20);
            pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                (pbVar11,iVar6);
            pbVar11 = std::operator<<(pbVar11,pcVar18);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,uVar14);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_42c)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
            bVar1 = *(byte *)(param_2 + 3);
            iVar6 = FUN_004f5ca7();
            *(uint *)(iVar6 + 0xc4) = (uint)bVar1;
            bVar1 = *(byte *)((int)param_2 + 0xd);
            iVar6 = FUN_004f5ca7();
            *(uint *)(iVar6 + 0xb0) = (uint)bVar1;
          }
        }
        goto LAB_004e49ca;
      }
      if (iVar6 == 0x33) {
        (**(code **)(in_ECX[0x51] + 0x30))();
        goto LAB_004e49ca;
      }
      if (iVar6 == 0x35) {
        FUN_004dd748();
        iVar6 = FUN_004dd55a();
        if (iVar6 == 0) goto LAB_004e49ca;
        *(undefined1 *)(iVar6 + 9) = 1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6e8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_598,"BFMultiPlayer\\GameServer.cpp");
        iVar10 = FUN_006018db();
        pcVar20 = " connection ready";
        piVar7 = param_1;
        pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar10 + 0x40),"conn:");
        pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                            (pbVar11,(int)piVar7);
        std::operator<<(pbVar11,pcVar20);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_598);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6e8);
        iVar10 = FUN_004f5ca7();
        if (iVar10 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_384,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5d0,"BFMultiPlayer\\GameServer.cpp");
          iVar10 = FUN_006018db();
          pcVar20 = " player is connected";
          piVar7 = param_1;
          pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar10 + 0x40),"conn:");
          pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar11,(int)piVar7);
          std::operator<<(pbVar11,pcVar20);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5d0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_384);
          FUN_004f5ca7();
          thunk_FUN_0042130f();
        }
        if (*(char *)(iVar6 + 0x168) != '\0') goto LAB_004e49ca;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3f4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3bc,"BFMultiPlayer\\GameServer.cpp");
        iVar6 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                        "Client Checksum differs from servers. Disconnecting");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3bc);
        pbVar15 = local_3f4;
LAB_004e4194:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar15);
        goto LAB_004e419a;
      }
    }
    else {
      if (iVar6 == 0x3a) {
        iVar6 = (**(code **)(*DAT_00c285dc + 0x2c))();
        piVar7 = *(int **)(iVar6 + 4);
        piVar9 = (int *)0x0;
        if ((piVar7 != (int *)0x0) && (piVar9 = (int *)*piVar7, piVar9 != piVar7)) {
          do {
            cVar4 = (**(code **)(*(int *)piVar9[2] + 0x50))();
            if (cVar4 == '\0') break;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)*(int *)(iVar6 + 4));
        }
        if ((piVar9 != *(int **)(iVar6 + 4)) && (iVar6 = FUN_004dd55a(), iVar6 != 0)) {
          piVar7 = (int *)FUN_004f5ca7();
          local_10 = (**(code **)(*DAT_00c285dc + 0x20))();
          if ((piVar7 != (int *)0x0) && ((DAT_00c1de90 != 0 && (local_10 != 0)))) {
            if ((*(char *)((int)param_2 + 0xe) == '\0') ||
               (*(int *)(local_10 + 0xac) != piVar7[0x2b])) {
              piVar7 = (int *)(**(code **)(*piVar7 + 0x38))();
              (**(code **)(*piVar7 + 0x34))();
              cVar4 = FUN_004de655();
              in_ECX = local_8;
              if (cVar4 != '\0') {
                FUN_007a7c85();
                in_ECX = local_8;
              }
            }
            else {
              FUN_007a8868();
            }
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2a4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_26c,"BFMultiPlayer\\GameServer.cpp");
        iVar6 = FUN_006018db();
        uVar19 = *(ushort *)(param_2 + 3);
        pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar6 + 0x40),"GameServer: RadioMessage: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,uVar19);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_26c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2a4);
        (**(code **)(in_ECX[0x51] + 0x180))();
        if (*(int *)(DAT_00c1c248 + 0xa1c) == 0) goto LAB_004e49ca;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2dc,"radioMessage");
        thunk_FUN_00425b6f();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2dc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_314,"message");
        thunk_FUN_00424f53();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_314);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34c,"broadcast");
        thunk_FUN_00424f53();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34c);
        goto LAB_004e49c5;
      }
      if (iVar6 == 0x3d) {
        if ((char)in_ECX[0x2b] == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_234,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_1fc,"BFMultiPlayer\\GameServer.cpp");
          iVar6 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          "remoteconsole is not active");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc);
          pbVar15 = local_234;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_58,(char *)(param_2 + 3));
          pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (in_ECX + 0x24);
          bVar5 = std::operator==(local_58,pbVar15);
          if (bVar5) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_34,(char *)(param_2 + 5));
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_154,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_11c,"BFMultiPlayer\\GameServer.cpp");
            iVar6 = FUN_006018db();
            pbVar13 = local_34;
            pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar6 + 0x40),"Executing remote command: ");
            std::operator<<(pbVar11,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)pbVar13);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_154)
            ;
            iVar6 = *DAT_00c54414;
            std::operator+(local_96c,(char *)local_34);
            (**(code **)(iVar6 + 4))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_96c)
            ;
            pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)local_34;
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1c4,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_18c,"BFMultiPlayer\\GameServer.cpp");
            iVar6 = FUN_006018db();
            pcVar20 = " != ";
            pbVar17 = local_58;
            pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar6 + 0x40),"password: ");
            pbVar11 = std::operator<<(pbVar11,pbVar17);
            pbVar11 = std::operator<<(pbVar11,pcVar20);
            std::operator<<(pbVar11,pbVar15);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_18c)
            ;
            pbVar15 = local_1c4;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar15);
          pbVar15 = local_58;
        }
        goto LAB_004e4705;
      }
      if (iVar6 == 0x3e) {
        iVar6 = FUN_004dd55a();
        if ((iVar6 != 0) && (iVar6 = FUN_004f5ca7(), iVar6 != 0)) {
          (**(code **)(*in_ECX + 0xe4))();
        }
        goto LAB_004e49ca;
      }
    }
LAB_004e44ab:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_ac,"BFMultiPlayer\\GameServer.cpp");
    iVar6 = FUN_006018db();
    pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00601cbf();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar15);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_934);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
    pbVar15 = local_e4;
  }
LAB_004e4705:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar15);
LAB_004e49ca:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9a4);
  return 1;
}


