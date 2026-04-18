// Function: FUN_006105e0
// Address: 006105e0


/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 __fastcall FUN_006105e0(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  bool bVar11;
  LARGE_INTEGER local_50;
  int iStack_48;
  int iStack_44;
  LARGE_INTEGER LStack_40;
  int iStack_38;
  int iStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [40];
  
  if (param_1[0x43] == 0) {
    QueryPerformanceCounter(&local_50);
    bVar10 = local_50.s.LowPart < (uint)param_1[0x38];
    local_50.s.LowPart = local_50.s.LowPart - param_1[0x38];
    local_50.s.HighPart = (local_50.s.HighPart - param_1[0x39]) - (uint)bVar10;
    iVar2 = FUN_00804af0();
    param_1[0x43] = iVar2;
  }
  if (((char)param_1[0x3f] != '\0') && (param_1[0x36] != 0)) {
    iVar2 = *(int *)(param_1[0x2f] + 0xb4);
    if (((iVar2 == 1) || (iVar2 == 2)) &&
       (iVar2 = *(int *)(param_1[0x2f] + 0x90), uVar3 = FUN_0060b660(),
       (uint)(param_1[0x2b] + iVar2) < uVar3)) {
      param_1[0x33] = 10;
      FUN_00668f70(param_1 + 0x30);
    }
    iVar2 = param_1[0x2f];
    if (*(int *)(iVar2 + 0xb4) == 2) {
      if (((char)param_1[4] == '\0') || (*(char *)((int)param_1 + 0x11) != '\0')) {
        iVar2 = *(int *)(iVar2 + 0x98);
        uVar3 = FUN_0060b660();
        uVar4 = iVar2 + 3000;
        bVar10 = uVar3 < uVar4;
        bVar11 = uVar3 == uVar4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x98);
        uVar3 = 3000;
        if ((uint)param_1[3] < 0xbb9) {
          uVar3 = param_1[3];
        }
        uVar4 = FUN_0060b660();
        uVar3 = iVar2 + uVar3;
        bVar10 = uVar4 < uVar3;
        bVar11 = uVar4 == uVar3;
      }
      if (!bVar10 && !bVar11) {
        FUN_0060f260();
      }
    }
    uVar3 = (**(code **)(*(int *)param_1[0x36] + 0xc))(param_1[0x35],0x5c0);
    while (0 < (int)uVar3) {
      if ((int)uVar3 < 7) {
LAB_006107c3:
        if (uVar3 < 7) {
LAB_006109af:
          param_1[0x30] = 0;
          return 0xb;
        }
        iVar2 = param_1[0x35];
        QueryPerformanceCounter(&local_50);
        uVar4 = param_1[0x38];
        iStack_48 = local_50.s.LowPart - uVar4;
        iStack_44 = (local_50.s.HighPart - param_1[0x39]) - (uint)(local_50.s.LowPart < uVar4);
        iVar6 = FUN_00804af0();
        param_1[0x34] = iVar6;
        *(int *)(param_1[0x2f] + 0x90) = iVar6;
        switch(*(ushort *)(iVar2 + 1) >> 0xc) {
        case 2:
          if (uVar3 != 0xd) goto LAB_00610987;
          iVar2 = FUN_0060f390();
          if (iVar2 != 0) {
            return 6;
          }
          break;
        default:
          goto LAB_006109af;
        case 5:
          iVar2 = param_1[0x35];
          param_1[0x30] = 0;
          FUN_0060f470(*(undefined4 *)(iVar2 + 8));
          FUN_0060f470(0xd);
          *(undefined1 *)(iVar2 + 0x20b) = 0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_1 + 0x45),(char *)(iVar2 + 0xc));
          return 0xd;
        case 7:
          iVar2 = param_1[0x35];
          if (*(char *)(iVar2 + 0xc) == '\x01') {
            func_0x0060f3d0(iVar2,uVar3);
          }
          cVar1 = FUN_00669a00((*(ushort *)(iVar2 + 1) & 0xfc0) >> 6,*(undefined4 *)(iVar2 + 3));
          iVar2 = func_0x0060f1c0(*(undefined4 *)(iVar2 + 8));
          if (iVar2 != 0) {
            FUN_0060f470(6);
            return 6;
          }
          if (cVar1 == '\0') {
            (**(code **)(*param_1 + 0x18))(0xd);
          }
          break;
        case 8:
          iVar2 = param_1[0x35];
          QueryPerformanceCounter(&LStack_40);
          uVar4 = param_1[0x38];
          iStack_38 = LStack_40.s.LowPart - uVar4;
          iStack_34 = (LStack_40.s.HighPart - param_1[0x39]) - (uint)(LStack_40.s.LowPart < uVar4);
          iVar6 = FUN_00804af0();
          if (*(char *)(iVar2 + 0x10) == '\x01') {
            func_0x0060f3d0(param_1[0x35],uVar3);
          }
          cVar1 = FUN_00669a00((*(ushort *)(iVar2 + 1) & 0xfc0) >> 6,*(undefined4 *)(iVar2 + 3));
          FUN_0060b6b0(iVar6 - *(int *)(iVar2 + 8));
          if ((char)param_1[4] != '\0') {
            uVar5 = *(undefined4 *)(param_1[0x2f] + 0x9c);
            uVar7 = FUN_0060b610();
            FUN_00610460(uVar5,*(undefined4 *)(iVar2 + 0xc),uVar7);
          }
          if (cVar1 == '\0') {
            (**(code **)(*param_1 + 0x18))(0xd);
          }
          break;
        case 0xf:
          param_1[0x30] = uVar3;
          uVar5 = FUN_0060fc40(param_1[0x35],uVar3);
          return uVar5;
        }
        param_1[0x30] = 0;
      }
      else {
        iVar2 = 7;
        bVar10 = true;
        pcVar8 = &DAT_00914de8;
        pcVar9 = (char *)param_1[0x35];
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar10 = *pcVar8 == *pcVar9;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar10);
        if (!bVar10) goto LAB_006107c3;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
        iVar2 = *(int *)param_1[0x36];
        uVar5 = (**(code **)(iVar2 + 0x18))(abStack_2c);
        (**(code **)(iVar2 + 0x28))(uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                  (abStack_2c);
        FUN_0045ae00(uVar3);
        param_1[0x30] = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      }
LAB_00610987:
      uVar3 = (**(code **)(*(int *)param_1[0x36] + 0xc))(param_1[0x35],0x5c0);
    }
    param_1[0x30] = 0;
  }
  return 8;
}


