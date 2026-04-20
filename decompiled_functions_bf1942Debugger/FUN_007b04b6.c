/*
 * Program: BF1942_r.exe
 * Function: FUN_007b04b6
 * Entry: 007b04b6
 * Naming: address-based
 */


undefined4 FUN_007b04b6(void)

{
  undefined4 uVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_180 [20];
  undefined4 uStack_16c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *apbStack_164 [2];
  undefined4 uStack_15c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_158;
  char *pcStack_154;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_150;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*DAT_00d16f88 == 0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar4 = *(int *)(*(int *)(DAT_00d0a410 + 0x38) + 8);
    if (iVar4 == 3) {
      *(undefined4 *)(DAT_00c1de90 + 600) = 0;
      *(undefined4 *)(DAT_00c1de90 + 0x6dc) = 0xffffffff;
      *(undefined1 *)(in_ECX + 0x9c) = 1;
      *(undefined4 *)(DAT_00c1de90 + 0x100) = 0;
      FUN_0077be22();
      FUN_0077c7a9();
      thunk_FUN_004710fa();
      *(undefined1 *)(DAT_00c1c248 + 300) = 1;
      thunk_FUN_0046fa90();
      thunk_FUN_00475979();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      FUN_007ae479();
    }
    else if (iVar4 == 2) {
      if (*(int *)(in_ECX + 0x7c) < 7) {
        if (*(char *)(DAT_00c1de90 + 2000) != '\0') {
          FUN_0077c7a9();
          *(undefined1 *)(DAT_00c1de90 + 2000) = 0;
        }
        iVar4 = *(int *)(in_ECX + 0x7c);
        if (iVar4 < 4) {
          if (iVar4 == 1) {
            pcVar5 = "DEBRIEFING_ALLIED_TOTAL_VICTORY";
          }
          else if (iVar4 == 2) {
            pcVar5 = "DEBRIEFING_ALLIED_MAJOR_VICTORY";
          }
          else {
            pcVar5 = "DEBRIEFING_ALLIED_MINOR_VICTORY";
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,pcVar5);
          apbStack_164[0] = local_20;
          uStack_16c = 0x7b0696;
          FUN_0060237b();
          apbStack_164[0] =
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7b069d;
          FUN_007808a3();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          pcVar5 = "DEBRIEFING_ALLIED_VICTORY";
        }
        else {
          if (iVar4 == 4) {
            pcVar5 = "DEBRIEFING_AXIS_TOTAL_VICTORY";
          }
          else if (iVar4 == 5) {
            pcVar5 = "DEBRIEFING_AXIS_MAJOR_VICTORY";
          }
          else {
            pcVar5 = "DEBRIEFING_AXIS_MINOR_VICTORY";
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,pcVar5);
          apbStack_164[0] = local_20;
          uStack_16c = 0x7b06f4;
          FUN_0060237b();
          apbStack_164[0] =
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7b06fb;
          FUN_007808a3();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          pcVar5 = "DEBRIEFING_AXIS_VICTORY";
        }
      }
      else {
        if (*(char *)(DAT_00c1de90 + 2000) != '\0') {
          FUN_0077c7a9();
          *(undefined1 *)(DAT_00c1de90 + 2000) = 0;
        }
        iVar4 = *(int *)(in_ECX + 0x7c);
        if (iVar4 < 10) {
          if (iVar4 == 7) {
            pcVar5 = "DEBRIEFING_ALLIED_TOTAL_DEFEAT";
          }
          else if (iVar4 == 8) {
            pcVar5 = "DEBRIEFING_ALLIED_MAJOR_DEFEAT";
          }
          else {
            pcVar5 = "DEBRIEFING_ALLIED_MINOR_DEFEAT";
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,pcVar5);
          apbStack_164[0] = local_20;
          uStack_16c = 0x7b0776;
          FUN_0060237b();
          apbStack_164[0] =
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7b077d;
          FUN_007808a3();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          pcVar5 = "DEBRIEFING_ALLIED_DEFEAT";
        }
        else {
          if (iVar4 == 10) {
            pcVar5 = "DEBRIEFING_AXIS_TOTAL_DEFEAT";
          }
          else if (iVar4 == 0xb) {
            pcVar5 = "DEBRIEFING_AXIS_MAJOR_DEFEAT";
          }
          else {
            pcVar5 = "DEBRIEFING_AXIS_MINOR_DEFEAT";
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,pcVar5);
          apbStack_164[0] = local_20;
          uStack_16c = 0x7b07ce;
          FUN_0060237b();
          apbStack_164[0] =
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7b07d5;
          FUN_007808a3();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          pcVar5 = "DEBRIEFING_AXIS_DEFEAT";
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pcVar5);
      apbStack_164[0] = local_20;
      uStack_16c = 0x7b0805;
      FUN_0060237b();
      apbStack_164[0] =
           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x7b080c;
      FUN_007808df();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"BFMenu\\CampaignMenu.cpp");
      pbStack_150 = local_20;
      pcStack_154 = (char *)0x0;
      pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7b084b;
      iVar4 = FUN_006018db();
      pbStack_150 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7b085a;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Show splash screen!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x38) + 8) = 3;
      FUN_007af596();
    }
    else {
      piVar2 = (int *)(**(code **)(*DAT_00c06104 + 8))();
      if (piVar2 != (int *)0x0) {
        iVar4 = *piVar2;
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00772f4d();
        uStack_16c = 0x7b05b9;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   apbStack_164,pbVar3);
        (**(code **)(iVar4 + 0x28c))();
      }
      pbStack_150 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7b05cf;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00772f4d();
      pbStack_150 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7b05d7;
      pbStack_150 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(pbVar3);
      pbStack_158 = local_20;
      pcStack_154 = "+continueCampaign 1 +campaignProfile %s +campaignId %d +newCampaign 0";
      uStack_15c = 0x7b05e6;
      FUN_00601cbf();
      uStack_16c = 0x7b05f6;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 apbStack_164,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_180,local_20);
      thunk_FUN_0048ca01();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    uVar1 = 1;
  }
  return uVar1;
}


