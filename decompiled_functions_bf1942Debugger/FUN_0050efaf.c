/*
 * Program: BF1942_r.exe
 * Function: FUN_0050efaf
 * Entry: 0050efaf
 * Naming: address-based
 */


void FUN_0050efaf(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  int in_ECX;
  undefined4 uStack_70;
  undefined1 *puStack_6c;
  char *pcStack_68;
  char *pcStack_64;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [8];
  undefined4 uStack_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  
  if (DAT_00c1de90 != 0) {
    pcStack_38 = (char *)0x50efd3;
    (**(code **)(*DAT_00c285dc + 0x20))();
    pcStack_38 = (char *)0x50efda;
    iVar3 = thunk_FUN_004204e0();
    if (iVar3 != 0) {
      pcStack_38 = (char *)0x50efef;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               thunk_FUN_0047087d();
      uStack_58 = 0x50effb;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_50,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_70,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      thunk_FUN_004229bf();
      pcStack_38 = (char *)0x50f01f;
      FUN_00604db6();
      pcStack_38 = (char *)0x0;
      pcStack_3c = (char *)0x1;
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x0;
      pbStack_60 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )(in_ECX + 0x2a4);
      pcStack_64 = (char *)0x50f037;
      pcStack_64 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0x00000004);
      pcStack_68 = "save/%s/%d/campaign.con";
      uStack_70 = 0x50f043;
      puStack_6c = auStack_5c;
      FUN_00601cbf();
      pbStack_60 = local_28;
      pcStack_64 = (char *)0x50f055;
      pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   thunk_FUN_0047640c();
      uStack_48 = 0x50f05e;
      cVar2 = FUN_00605358();
      pcStack_38 = (char *)0x50f06f;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      if (cVar2 != '\0') {
        pcStack_38 = (char *)0x0;
        pcStack_3c = (char *)0x50f084;
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 thunk_FUN_0047d62e();
        pcStack_38 = (char *)0x50f08c;
        pcStack_38 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(pbVar4);
        pbStack_40 = local_28;
        pcStack_3c = "game.setCurrentLevel %s GPM_CQ bf1942\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f09b;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f0a7;
        FUN_00605306();
        pcStack_38 = (char *)0x50f0b0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(in_ECX + 0x29c);
        pbStack_40 = local_28;
        pcStack_3c = "game.setCampaignScores %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f0c4;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f0d0;
        FUN_00605306();
        pcStack_38 = (char *)0x50f0d9;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = (char *)0x50f0e6;
        pcStack_38 = (char *)FUN_007b22fc();
        pbStack_40 = local_28;
        pcStack_3c = "game.setCampaignAiSkill %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f0f5;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f101;
        FUN_00605306();
        pcStack_38 = (char *)0x50f10a;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = (char *)0x50f117;
        pcStack_38 = (char *)FUN_007b2310();
        pbStack_40 = local_28;
        pcStack_3c = "game.setCampaignBotRatio %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f126;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f132;
        FUN_00605306();
        pcStack_38 = (char *)0x50f13b;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = (char *)0x50f148;
        pcStack_38 = (char *)FUN_007b2324();
        pbStack_40 = local_28;
        pcStack_3c = "game.setCampaignNrOfLives %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f157;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f163;
        FUN_00605306();
        pcStack_38 = (char *)0x50f16c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = (char *)0x50f179;
        pcStack_38 = (char *)FUN_007b2338();
        pbStack_40 = local_28;
        pcStack_3c = "game.setCampaignDifficulty %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f188;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f194;
        FUN_00605306();
        pcStack_38 = (char *)0x50f19d;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(*(int *)(DAT_00d07898 + 0xc) + 0x4c);
        pbStack_40 = local_28;
        pcStack_3c = "game.setCampaignPercentageOfBots %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f1b6;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f1c2;
        FUN_00605306();
        pcStack_38 = (char *)0x50f1cb;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(*(int *)(DAT_00d07898 + 0xc) + 0x50);
        pbStack_40 = local_28;
        pcStack_3c = "game.setCampaignPercentageOfCpu %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f1e4;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f1f0;
        FUN_00605306();
        pcStack_38 = (char *)0x50f1f9;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = (char *)(*(int *)(in_ECX + 0x2a8) + 1);
        pbStack_40 = local_28;
        pcStack_3c = "game.setMissionNr %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f20f;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f21b;
        FUN_00605306();
        pcStack_38 = (char *)0x50f224;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(iVar3 + 0x11c);
        pbStack_40 = local_28;
        pcStack_3c = "playerStats.setFirstPlace %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f238;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f244;
        FUN_00605306();
        pcStack_38 = (char *)0x50f24d;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(iVar3 + 0x120);
        pbStack_40 = local_28;
        pcStack_3c = "playerStats.setSecondPlace %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f261;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f26d;
        FUN_00605306();
        pcStack_38 = (char *)0x50f276;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(iVar3 + 0x124);
        pbStack_40 = local_28;
        pcStack_3c = "playerStats.setThirdPlace %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f28a;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f296;
        FUN_00605306();
        pcStack_38 = (char *)0x50f29f;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(iVar3 + 0x140);
        pbStack_40 = local_28;
        pcStack_3c = "playerStats.setTotAttacks %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f2b3;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f2bf;
        FUN_00605306();
        pcStack_38 = (char *)0x50f2c8;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(iVar3 + 0x130);
        pbStack_40 = local_28;
        pcStack_3c = "playerStats.setTotCaptures %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f2dc;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f2e8;
        FUN_00605306();
        pcStack_38 = (char *)0x50f2f1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(iVar3 + 0x128);
        pbStack_40 = local_28;
        pcStack_3c = "playerStats.setTotDeaths %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f305;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f311;
        FUN_00605306();
        pcStack_38 = (char *)0x50f31a;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(iVar3 + 0x134);
        pbStack_40 = local_28;
        pcStack_3c = "playerStats.setTotDefences %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f32e;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f33a;
        FUN_00605306();
        pcStack_38 = (char *)0x50f343;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(iVar3 + 300);
        pbStack_40 = local_28;
        pcStack_3c = "playerStats.setTotKills %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f357;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f363;
        FUN_00605306();
        pcStack_38 = (char *)0x50f36c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(iVar3 + 0x148);
        pbStack_40 = local_28;
        pcStack_3c = "playerStats.setTotScore %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f380;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f38c;
        FUN_00605306();
        pcStack_38 = (char *)0x50f395;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        pcStack_38 = *(char **)(iVar3 + 0x144);
        pbStack_40 = local_28;
        pcStack_3c = "playerStats.setTotTKs %d\n";
        pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x50f3a9;
        pcStack_38 = (char *)FUN_00601cbf();
        pcStack_3c = (char *)0x50f3b5;
        FUN_00605306();
        pcStack_38 = (char *)0x50f3be;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        local_c = **(int **)(iVar3 + 0x150);
        if ((int *)local_c != *(int **)(iVar3 + 0x150)) {
          do {
            iVar1 = local_c;
            pcStack_38 = *(char **)(local_c + 0xc);
            pcStack_3c = (char *)0x50f3db;
            piVar5 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
            if (piVar5 != (int *)0x0) {
              pcStack_38 = (char *)(uint)*(ushort *)(iVar1 + 0x10);
              pcStack_3c = (char *)0x50f3eb;
              pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(**(code **)(*piVar5 + 0x14))();
              pcStack_3c = (char *)0x50f3f3;
              pcStack_3c = std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::c_str(pbVar4);
              pbStack_44 = local_28;
              pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)0xb3970c;
              uStack_48 = 0x50f402;
              pcStack_38 = (char *)FUN_00601cbf();
              pcStack_3c = (char *)0x50f40e;
              FUN_00605306();
              pcStack_38 = (char *)0x50f417;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_28);
            }
            pcStack_38 = (char *)0x50f41f;
            thunk_FUN_00421f1d();
          } while (local_c != *(int *)(iVar3 + 0x150));
        }
        local_c = **(int **)(iVar3 + 0x15c);
        if ((int *)local_c != *(int **)(iVar3 + 0x15c)) {
          do {
            iVar1 = local_c;
            pcStack_38 = *(char **)(local_c + 0xc);
            pcStack_3c = (char *)0x50f447;
            piVar5 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
            if (piVar5 != (int *)0x0) {
              pcStack_38 = (char *)(uint)*(ushort *)(iVar1 + 0x10);
              pcStack_3c = (char *)0x50f457;
              pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(**(code **)(*piVar5 + 0x14))();
              pcStack_3c = (char *)0x50f45f;
              pcStack_3c = std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::c_str(pbVar4);
              pbStack_44 = local_28;
              pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)0xb396e4;
              uStack_48 = 0x50f46e;
              pcStack_38 = (char *)FUN_00601cbf();
              pcStack_3c = (char *)0x50f47a;
              FUN_00605306();
              pcStack_38 = (char *)0x50f483;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_28);
            }
            pcStack_38 = (char *)0x50f48b;
            thunk_FUN_00421f1d();
          } while (local_c != *(int *)(iVar3 + 0x15c));
        }
        local_c = **(int **)(iVar3 + 0x168);
        if ((int *)local_c != *(int **)(iVar3 + 0x168)) {
          do {
            iVar1 = local_c;
            pcStack_38 = *(char **)(local_c + 0xc);
            pcStack_3c = (char *)0x50f4b3;
            piVar5 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
            if (piVar5 != (int *)0x0) {
              pcStack_38 = (char *)(uint)*(ushort *)(iVar1 + 0x10);
              pcStack_3c = (char *)0x50f4c3;
              pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(**(code **)(*piVar5 + 0x14))();
              pcStack_3c = (char *)0x50f4cb;
              pcStack_3c = std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::c_str(pbVar4);
              pbStack_44 = local_28;
              pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)0xb396b4;
              uStack_48 = 0x50f4da;
              pcStack_38 = (char *)FUN_00601cbf();
              pcStack_3c = (char *)0x50f4e6;
              FUN_00605306();
              pcStack_38 = (char *)0x50f4ef;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_28);
            }
            pcStack_38 = (char *)0x50f4f7;
            thunk_FUN_00421f1d();
          } while (local_c != *(int *)(iVar3 + 0x168));
        }
        pcStack_38 = (char *)0x50f50a;
        thunk_FUN_00604d7c();
      }
      pcStack_38 = (char *)0x50f512;
      FUN_00604dbc();
    }
  }
  pcStack_38 = (char *)0x50f51b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


