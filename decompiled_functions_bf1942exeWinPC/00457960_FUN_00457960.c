// Function: FUN_00457960
// Address: 00457960


undefined4 __thiscall
FUN_00457960(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  FILE *_File;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int iVar6;
  HWND pHVar7;
  code *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_208;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_204;
  undefined1 local_1d9;
  char local_1d8;
  undefined1 local_1d7;
  char local_1d6;
  char local_1d5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d4 [4];
  undefined4 *local_1d0;
  undefined4 local_1cc;
  undefined1 local_1c8;
  undefined4 *local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 *local_1a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_188 [20];
  int local_174;
  int local_16c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_168 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  _File = fopen("BF1942.pid","w");
  if (_File != (FILE *)0x0) {
    GetCurrentThreadId();
    GetCurrentProcessId();
    fprintf(_File,"%d\n%d");
    pbStack_204 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x4579a8;
    fclose(_File);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x130),param_2);
  if (*(int *)(param_2 + 0x14) != 0) {
    local_1d0 = (undefined4 *)FUN_0045baf0();
    if (local_1d0 != (undefined4 *)0x0) {
      *local_1d0 = 0;
    }
    if (local_1d0 + 1 != (undefined4 *)0x0) {
      local_1d0[1] = 0;
    }
    if (local_1d0 + 2 != (undefined4 *)0x0) {
      local_1d0[2] = 0;
    }
    *(undefined1 *)(local_1d0 + 0xb) = 1;
    *(undefined1 *)((int)local_1d0 + 0x2d) = 0;
    *(undefined1 *)((int)local_1d0 + 0x2d) = 1;
    local_1d0[1] = local_1d0;
    *local_1d0 = local_1d0;
    local_1d0[2] = local_1d0;
    local_1cc = 0;
    local_1c8 = 0x2b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"restart");
    FUN_00458b30(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"dedicated");
    FUN_00458b30(1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"makeArchive");
    FUN_00458b30(2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"writeExeCrc");
    FUN_00458b30(3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"restoreFolder");
    FUN_00458b30(4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"exeInfo");
    FUN_00458b30(5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"joinServer");
    FUN_00458b30(6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"isInternet");
    FUN_00458b30(7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"playerName");
    FUN_00458b30(8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"password");
    FUN_00458b30(9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"checkForAvailablePatch");
    FUN_00458b30(10);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"checkForPatch");
    FUN_00458b30(0xb);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"hostServer");
    FUN_00458b30(0xc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"continueSkirmish");
    FUN_00458b30(0xd);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"goToInterface");
    FUN_00458b30(0xe);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"continueCampaign");
    FUN_00458b30(0xf);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"campaignProfile");
    FUN_00458b30(0x10);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"campaignId");
    FUN_00458b30(0x11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"newCampaign");
    FUN_00458b30(0x12);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"config");
    FUN_00458b30(0x13);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"game");
    FUN_00458b30(0x14);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"reconnectPassword");
    FUN_00458b30(0x15);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"reconnectSlots");
    FUN_00458b30(0x16);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"NoDll");
    FUN_00458b30(0x17);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"getExeCRC");
    FUN_00458b30(0x18);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"getContentCRC");
    FUN_00458b30(0x1d);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"gamePlayMode");
    FUN_00458b30(0x1e);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"level");
    FUN_00458b30(0x1f);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"generateMapListForCrcContent");
    FUN_00458b30(0x20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"statusMonitor");
    FUN_00458b30(0x21);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"overlayPath");
    FUN_00458b30(0x22);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"priorityDaemon");
    FUN_00458b30(0x23);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"traceTerrainShadows");
    FUN_00458b30(0x19);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"mergeTerrainShadows");
    FUN_00458b30(0x1a);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"traceObjectShadows");
    FUN_00458b30(0x1b);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_208,"workingFolder");
    FUN_00458b30(0x1c);
    local_1c8 = 0x2b;
    local_1b4 = (undefined4 *)FUN_0045baf0();
    if (local_1b4 != (undefined4 *)0x0) {
      *local_1b4 = local_1b4;
    }
    if (local_1b4 + 1 != (undefined4 *)0x0) {
      local_1b4[1] = local_1b4;
    }
    local_1b0 = 0;
    cVar1 = FUN_00458bc0();
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_188);
      local_1d7 = 0;
      local_1d5 = '\0';
      local_1d6 = '\0';
      local_16c = -1;
      local_1d8 = '\0';
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a4);
      local_1ac = 0xffffffff;
      local_1d9 = 0;
      *(undefined4 *)(param_1 + 0x8e0) = 0;
      if (local_1b4 == (undefined4 *)0x0) {
        local_1a8 = (undefined4 *)0x0;
      }
      else {
        local_1a8 = (undefined4 *)*local_1b4;
      }
      pcVar8 = atoi_exref;
      iVar6 = -1;
      cVar1 = '\0';
      if (local_1a8 != local_1b4) {
        do {
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (local_1a8 + 3);
          switch(local_1a8[2]) {
          case 0:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              *(undefined1 *)(param_1 + 0xd0) = 1;
            }
            break;
          case 1:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              *(undefined1 *)(param_1 + 0x3ee) = 1;
            }
            break;
          case 2:
          case 3:
          case 5:
            goto switchD_00457ea3_caseD_2;
          case 4:
            FUN_00448270();
            goto switchD_00457ea3_caseD_2;
          case 6:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_188,pbVar4);
            break;
          case 7:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              local_1d7 = 1;
            }
            break;
          case 8:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x3f0),pbVar4);
            break;
          case 9:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x40c),pbVar4);
            break;
          case 10:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              FUN_00445a70();
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            break;
          case 0xb:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              FUN_00445a10();
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            break;
          case 0xc:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              local_1d5 = '\x01';
            }
            break;
          case 0xd:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              local_1d6 = '\x01';
            }
            break;
          case 0xe:
            if ((uint)local_1a8[9] < 0x10) {
              local_16c = (*pcVar8)();
            }
            else {
              local_16c = (*pcVar8)();
            }
            break;
          case 0xf:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              local_1d8 = '\x01';
            }
            break;
          case 0x10:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_1a4,pbVar4);
            break;
          case 0x11:
            if ((uint)local_1a8[9] < 0x10) {
              local_1ac = (*pcVar8)();
            }
            else {
              local_1ac = (*pcVar8)();
            }
            break;
          case 0x12:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              local_1d9 = 1;
            }
            break;
          case 0x13:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x4ec),pbVar4);
            break;
          case 0x14:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x7d4),pbVar4);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00580eb0();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x7ac),pbVar4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c)
            ;
            pcVar8 = atoi_exref;
            break;
          case 0x15:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x8c4),pbVar4);
            break;
          case 0x16:
            if ((uint)local_1a8[9] < 0x10) {
              uVar5 = (*pcVar8)();
              *(undefined4 *)(param_1 + 0x8e0) = uVar5;
            }
            else {
              uVar5 = (*pcVar8)();
              *(undefined4 *)(param_1 + 0x8e0) = uVar5;
            }
            break;
          case 0x17:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              *(undefined1 *)(param_1 + 0x8e4) = 1;
            }
            break;
          case 0x18:
            FUN_00447a10();
            goto switchD_00457ea3_caseD_2;
          case 0x19:
            goto LAB_00458296;
          case 0x1a:
            goto LAB_00458296;
          case 0x1b:
LAB_00458296:
            FUN_00457150();
switchD_00457ea3_caseD_2:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a4)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_188)
            ;
            FUN_00450620();
            FUN_00452d40();
            return 1;
          case 0x1c:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&DAT_0097321c,pbVar4);
            break;
          case 0x1d:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              *(undefined1 *)(param_1 + 0x2d4) = 1;
            }
            break;
          case 0x1e:
            uVar5 = FUN_0040c730();
            *(undefined4 *)(param_1 + 0x3ac) = uVar5;
            uVar5 = FUN_0040c730();
            *(undefined4 *)(param_1 + 0x3cc) = uVar5;
            break;
          case 0x1f:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x3b0),pbVar4);
            break;
          case 0x20:
            bVar2 = std::operator==(pbVar4,"1");
            if (bVar2) {
              *(undefined1 *)(param_1 + 0x2d5) = 1;
            }
          }
          local_1a8 = (undefined4 *)*local_1a8;
          iVar6 = local_16c;
          cVar1 = local_1d5;
        } while (local_1a8 != local_1b4);
      }
      if (local_174 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_168,local_188);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x84),local_168);
        *(undefined1 *)(param_1 + 0x80) = 1;
        *(undefined1 *)(param_1 + 0x81) = local_1d7;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168);
      }
      if (cVar1 != '\0') {
        *(char *)(param_1 + 0xa4) = cVar1;
      }
      if (local_1d6 != '\0') {
        *(char *)(param_1 + 0x58) = local_1d6;
      }
      if (iVar6 != -1) {
        *(int *)(param_1 + 0xa0) = iVar6;
      }
      if (local_1d8 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_168,local_1a4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 100),local_168);
        *(undefined4 *)(param_1 + 0x5c) = local_1ac;
        *(char *)(param_1 + 0x59) = local_1d8;
        *(undefined1 *)(param_1 + 0x60) = local_1d9;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_188);
    }
    FUN_0063cfb0();
    FUN_0045bb60();
    local_1b4 = (undefined4 *)0x0;
    local_1b0 = 0;
    FUN_0040f3f0();
    FUN_0045bb60();
  }
  FUN_00441d80();
  if (*(char *)(param_1 + 0xd0) == '\0') {
    *(undefined1 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x59) = 0;
    *(undefined1 *)(param_1 + 0x80) = 0;
    *(undefined1 *)(param_1 + 0xa4) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  }
  cVar1 = FUN_00455db0();
  if (cVar1 == '\0') goto LAB_0045884d;
  FUN_004441c0();
  cVar1 = FUN_004544c0();
  if (cVar1 != '\0') {
    if ((*(char *)(param_1 + 0xd0) == '\0') && (*(int *)(param_1 + 0xa0) == -1)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1d4,"French");
      FUN_00442cc0();
      FUN_00581500();
      iVar6 = FUN_00580ef0();
      if (iVar6 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_1a4,"xpack2");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_168,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x7d4));
        iVar6 = FUN_00580ef0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a4);
        if (iVar6 != 0) goto LAB_004584aa;
        bVar2 = true;
      }
      else {
LAB_004584aa:
        bVar2 = false;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_188);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4);
      if (bVar2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_188,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_168,"bf1942/Game/StartupFrench.con");
        pbStack_204 = local_dc;
        pbStack_208 = local_1d4;
        (**(code **)(*DAT_009a9420 + 0x20))(local_168,local_1a4,local_188);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_188);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
        pbVar4 = local_14c;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_188,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_14c,"bf1942/Game/Startup.con");
        pbStack_204 = local_dc;
        pbStack_208 = local_f8;
        (**(code **)(*DAT_009a9420 + 0x20))(local_14c,local_114,local_130);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_188);
        pbVar4 = local_1d4;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
    }
    if (*(int *)(param_1 + 0x128) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x7cc) = 1;
    }
    if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
      pHVar7 = (HWND)(**(code **)(**(int **)(param_1 + 0xc4) + 0x3c))();
      SetForegroundWindow(pHVar7);
    }
    do {
      cVar1 = FUN_0044abc0();
      if ((((*(int *)(param_1 + 0xc4) != 0) && (cVar3 = FUN_0045f620(), cVar3 != '\0')) &&
          (*(char *)(param_1 + 0x2dc) != '\0')) &&
         ((*(int *)(param_1 + 0x2d8) != 0 && (*(char *)(*(int *)(param_1 + 0x2d8) + 0xe9) == '\0')))
         ) {
        pHVar7 = (HWND)(**(code **)(**(int **)(param_1 + 0xc4) + 0x3c))();
        SetForegroundWindow(pHVar7);
      }
    } while (cVar1 != '\0');
    if (*(char *)(param_1 + 0x14c) != '\0') {
      FUN_004423c0();
    }
  }
  if (*(int *)(param_1 + 0xa1c) != 0) {
    FUN_0040a0c0();
    if (*(int *)(param_1 + 0xa1c) != 0) {
      FUN_0040a890();
      FUN_0045bb60();
    }
    *(undefined4 *)(param_1 + 0xa1c) = 0;
  }
  *(undefined1 *)(param_1 + 0x8be) = 0;
  if (*(int *)(param_1 + 800) != 0) {
    FUN_005bd610();
    FUN_0045bb60();
    *(undefined4 *)(param_1 + 800) = 0;
  }
LAB_0045884d:
  FUN_00454be0();
  return 1;
}


