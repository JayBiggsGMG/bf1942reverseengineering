/*
 * Program: BF1942_r.exe
 * Function: FUN_0048f8de
 * Entry: 0048f8de
 * Naming: address-based
 */


undefined4
FUN_0048f8de(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  HWND pHVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar8;
  bool bVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2cc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2c8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2c4;
  uint uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_128 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [20];
  int local_50;
  uint local_48;
  int local_44;
  uint local_40;
  int local_3c;
  undefined4 *local_38;
  uint local_34;
  undefined4 *local_2c;
  uint local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [12];
  undefined1 local_18;
  undefined1 local_c;
  char local_5;
  
  thunk_FUN_004702b4();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x130),param_1);
  printf("cmd:%s\n");
  if (*(int *)(param_1 + 0x14) != 0) {
    local_18 = param_1._3_1_;
    thunk_FUN_0042bd5f();
    local_c = 0x2b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"restart");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"dedicated");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"makeArchive");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"writeExeCrc");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"restoreFolder");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"exeInfo");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"joinServer");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"isInternet");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"playerName");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"password");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"checkForAvailablePatch");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"checkForPatch");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"hostServer");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"continueSkirmish");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"goToInterface");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"continueCampaign");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"campaignProfile");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"campaignId");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"newCampaign");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"config");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"game");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"reconnectPassword");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"reconnectSlots");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"NoDll");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"getExeCRC");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"getContentCRC");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"gamePlayMode");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"level");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"generateMapListForCrcContent");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"statusMonitor");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"overlayPath");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"priorityDaemon");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"traceTerrainShadows");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"mergeTerrainShadows");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"traceObjectShadows");
    thunk_FUN_00490e35();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2d0,"workingFolder");
    thunk_FUN_00490e35();
    local_c = 0x2b;
    local_2c = (undefined4 *)thunk_FUN_0047b2d7();
    local_28 = 0;
    cVar1 = thunk_FUN_00490ece();
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      local_40 = local_40 & 0xffffff00;
      cVar1 = '\0';
      local_5 = '\0';
      local_3c = -1;
      local_34 = local_34 & 0xffffff00;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      local_44 = -1;
      local_48 = local_48 & 0xffffff00;
      *(undefined4 *)(in_ECX + 0x8e0) = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_d4,"BFMainNewRend\\Setup.cpp");
      uVar10 = local_28;
      pbStack_2c4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      pbStack_2c8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x48fd7e;
      iVar3 = FUN_006018db();
      pbStack_2c4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x48fd8e;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "CommandString numargs");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar10);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
      if (local_2c == (undefined4 *)0x0) {
        local_38 = (undefined4 *)0x0;
      }
      else {
        local_38 = (undefined4 *)*local_2c;
      }
      bVar9 = local_38 == local_2c;
      while (!bVar9) {
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (local_38 + 3);
        switch(local_38[2]) {
        case 0:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            *(undefined1 *)(in_ECX + 0xd0) = 1;
          }
          break;
        case 1:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            *(undefined1 *)(in_ECX + 0x3ee) = 1;
          }
          break;
        case 2:
          thunk_FUN_00483b47();
          goto LAB_004902fc;
        case 3:
          thunk_FUN_00482f89();
          goto LAB_004902fc;
        case 4:
          thunk_FUN_00483bcc();
          goto LAB_004902fc;
        case 5:
          thunk_FUN_00482b80();
          goto LAB_004902fc;
        case 6:
          this = local_64;
          goto LAB_00490131;
        case 7:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            local_40 = CONCAT31(local_40._1_3_,1);
          }
          break;
        case 8:
          this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x3f0);
          goto LAB_00490131;
        case 9:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (in_ECX + 0x40c),pbVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_f0,"BFMainNewRend\\Setup.cpp");
          pbStack_2c4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0;
          pbStack_2c8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x48fe97;
          iVar3 = FUN_006018db();
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x40c);
          pbStack_2c4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x48fead;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"SPKPassword: ");
          std::operator<<(pbVar4,pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
          pbVar5 = local_d4;
          goto LAB_004900a6;
        case 10:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            thunk_FUN_004761ba();
LAB_0048ff0f:
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          break;
        case 0xb:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            thunk_FUN_004760d7();
            goto LAB_0048ff0f;
          }
          break;
        case 0xc:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            cVar1 = '\x01';
          }
          break;
        case 0xd:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            local_5 = '\x01';
          }
          break;
        case 0xe:
          if ((uint)local_38[9] < 0x10) {
            pcVar8 = (char *)(local_38 + 4);
          }
          else {
            pcVar8 = (char *)local_38[4];
          }
          local_3c = atoi(pcVar8);
          break;
        case 0xf:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            local_34 = CONCAT31(local_34._1_3_,1);
          }
          break;
        case 0x10:
          this = local_80;
          goto LAB_00490131;
        case 0x11:
          if ((uint)local_38[9] < 0x10) {
            pcVar8 = (char *)(local_38 + 4);
          }
          else {
            pcVar8 = (char *)local_38[4];
          }
          local_44 = atoi(pcVar8);
          break;
        case 0x12:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            local_48 = CONCAT31(local_48._1_3_,1);
          }
          break;
        case 0x13:
          this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x4ec);
          goto LAB_00490131;
        case 0x14:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (in_ECX + 0x7d4),pbVar5);
          pbStack_2c4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x490018;
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (in_ECX + 0x7ac),pbVar5);
          pbVar5 = local_10c;
          goto LAB_004900a6;
        case 0x15:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (in_ECX + 0x8c4),pbVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_b8,"BFMainNewRend\\Setup.cpp");
          pbStack_2c4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x2;
          pbStack_2c8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x49006f;
          iVar3 = FUN_006018db();
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x8c4);
          pbStack_2c4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x490085;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"** got reconnectpasswd ");
          std::operator<<(pbVar4,pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
          pbVar5 = local_9c;
LAB_004900a6:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
          break;
        case 0x16:
          if ((uint)local_38[9] < 0x10) {
            pcVar8 = (char *)(local_38 + 4);
          }
          else {
            pcVar8 = (char *)local_38[4];
          }
          iVar3 = atoi(pcVar8);
          *(int *)(in_ECX + 0x8e0) = iVar3;
          break;
        case 0x17:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            *(undefined1 *)(in_ECX + 0x8e4) = 1;
          }
          break;
        case 0x18:
          thunk_FUN_00482d9d();
          goto LAB_004902fc;
        case 0x19:
          goto LAB_004902f4;
        case 0x1a:
          goto LAB_004902f4;
        case 0x1b:
LAB_004902f4:
          thunk_FUN_0048f0d0();
LAB_004902fc:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
          thunk_FUN_00484a72();
          thunk_FUN_0042d5fe();
          return 1;
        case 0x1c:
          this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_00c1d5cc;
          goto LAB_00490131;
        case 0x1d:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            *(undefined1 *)(in_ECX + 0x2d4) = 1;
          }
          break;
        case 0x1e:
          uVar6 = thunk_FUN_00428294();
          *(undefined4 *)(in_ECX + 0x3ac) = uVar6;
          uVar6 = thunk_FUN_00428294();
          *(undefined4 *)(in_ECX + 0x3cc) = uVar6;
          break;
        case 0x1f:
          this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x3b0);
LAB_00490131:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(this,pbVar5);
          break;
        case 0x20:
          bVar9 = std::operator==(pbVar5,"1");
          if (bVar9) {
            *(undefined1 *)(in_ECX + 0x2d5) = 1;
          }
        }
        local_38 = (undefined4 *)*local_38;
        bVar9 = local_38 == local_2c;
      }
      if (local_50 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffd2c,local_64);
        thunk_FUN_0046fb5a();
      }
      if (cVar1 != '\0') {
        *(char *)(in_ECX + 0xa4) = cVar1;
      }
      if (local_5 != '\0') {
        *(char *)(in_ECX + 0x58) = local_5;
      }
      if (local_3c != -1) {
        *(int *)(in_ECX + 0xa0) = local_3c;
      }
      if ((char)local_34 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffd28,local_80);
        thunk_FUN_0046fb1b(local_34);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    }
    thunk_FUN_00484a72();
    thunk_FUN_0042d5fe();
  }
  thunk_FUN_004701d8();
  if (*(char *)(in_ECX + 0xd0) == '\0') {
    thunk_FUN_00472c48();
  }
  cVar1 = thunk_FUN_0048d9d7();
  if (cVar1 == '\0') goto LAB_00490617;
  cVar1 = thunk_FUN_0048bb9c();
  if (cVar1 != '\0') {
    if ((*(char *)(in_ECX + 0xd0) == '\0') && (*(int *)(in_ECX + 0xa0) == -1)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_b8,"French");
      thunk_FUN_004760bb();
      iVar3 = FUN_00601cf4();
      if (iVar3 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_9c,"xpack2");
        thunk_FUN_00417eca();
        iVar3 = FUN_00601cf4();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
        if (iVar3 != 0) goto LAB_00490323;
        bVar9 = true;
      }
      else {
LAB_00490323:
        bVar9 = false;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
      if (bVar9) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_9c,"bf1942/Game/StartupFrench.con");
        pbStack_2c4 = local_24;
        pbStack_2c8 = local_64;
        pbStack_2cc = local_80;
        pbStack_2d0 = local_d4;
        (**(code **)(*DAT_00c54414 + 0x20))(local_9c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
        pbVar5 = local_10c;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_10c,"bf1942/Game/Startup.con");
        pbStack_2c4 = local_80;
        pbStack_2c8 = local_d4;
        pbStack_2cc = local_f0;
        pbStack_2d0 = local_b8;
        (**(code **)(*DAT_00c54414 + 0x20))(local_10c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        pbVar5 = local_24;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
    }
    if (*(int *)(in_ECX + 0x128) != 0) {
      *(undefined1 *)(*(int *)(in_ECX + 0x128) + 0x7cc) = 1;
    }
    if (*(int **)(in_ECX + 0xc4) != (int *)0x0) {
      pHVar7 = (HWND)(**(code **)(**(int **)(in_ECX + 0xc4) + 0x3c))();
      SetForegroundWindow(pHVar7);
    }
    do {
      FUN_0061a54e();
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        FUN_00617943();
      }
      cVar1 = thunk_FUN_0047edf9();
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        FUN_00618534();
      }
      FUN_006194f3();
      if (*(int *)(in_ECX + 0xc4) != 0) {
        cVar2 = thunk_FUN_0049c656();
        if ((((cVar2 != '\0') && (*(char *)(in_ECX + 0x2dc) != '\0')) &&
            (*(int *)(in_ECX + 0x2d8) != 0)) && (*(char *)(*(int *)(in_ECX + 0x2d8) + 0xe9) == '\0')
           ) {
          pHVar7 = (HWND)(**(code **)(**(int **)(in_ECX + 0xc4) + 0x3c))();
          SetForegroundWindow(pHVar7);
        }
      }
    } while (cVar1 != '\0');
    if (*(char *)(in_ECX + 0x14c) != '\0') {
      thunk_FUN_00470d1b();
    }
  }
  thunk_FUN_00470ea6();
  thunk_FUN_00475279();
LAB_00490617:
  thunk_FUN_0048c757();
  return 1;
}


