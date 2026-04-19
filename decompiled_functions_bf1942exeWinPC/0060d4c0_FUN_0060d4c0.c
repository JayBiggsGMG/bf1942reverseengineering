// Function: FUN_0060d4c0
// Address: 0060d4c0


undefined4 __fastcall FUN_0060d4c0(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  char cVar4;
  undefined4 uVar5;
  size_t _Size;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined4 *puVar13;
  bool bVar14;
  int *piStack_64;
  undefined1 auStack_60 [8];
  LARGE_INTEGER local_58;
  int iStack_50;
  int iStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  size_t sStack_10;
  undefined4 *puStack_c;
  uint *puStack_4;
  
  if (*(int *)(param_1 + 0x160) == 0) {
    QueryPerformanceCounter(&local_58);
    bVar14 = local_58.s.LowPart < *(uint *)(param_1 + 0xe8);
    local_58.s.LowPart = local_58.s.LowPart - *(uint *)(param_1 + 0xe8);
    local_58.s.HighPart = (local_58.s.HighPart - *(int *)(param_1 + 0xec)) - (uint)bVar14;
    uVar5 = FUN_00804af0();
    *(undefined4 *)(param_1 + 0x160) = uVar5;
  }
  _Size = (**(code **)(**(int **)(param_1 + 0x5c) + 8))(*(undefined4 *)(param_1 + 0x54),0x5c0);
  do {
    if ((int)_Size < 1) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      return 8;
    }
    if (DAT_009c9654 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
      iVar8 = **(int **)(param_1 + 0x5c);
      uVar5 = (**(code **)(iVar8 + 0x18))(abStack_48);
      (**(code **)(iVar8 + 0x28))(uVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
    }
    if (6 < (int)_Size) {
      iVar8 = 7;
      bVar14 = true;
      pcVar10 = &DAT_00914c88;
      pcVar12 = *(char **)(param_1 + 0x54);
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        bVar14 = *pcVar10 == *pcVar12;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar14);
      if (!bVar14) goto LAB_0060d603;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      iVar8 = **(int **)(param_1 + 0x5c);
      uVar5 = (**(code **)(iVar8 + 0x18))(abStack_2c);
      (**(code **)(iVar8 + 0x28))(uVar5);
      sStack_10 = _Size;
      puStack_c = malloc(_Size);
      if (puStack_c != (undefined4 *)0x0) {
        puVar11 = *(undefined4 **)(param_1 + 0x54);
        puVar13 = puStack_c;
        for (uVar9 = _Size >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        }
        for (uVar9 = _Size & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
        FUN_0060c050(*(undefined4 *)(param_1 + 400),abStack_2c);
      }
      *(undefined4 *)(param_1 + 0x40) = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      goto LAB_0060d905;
    }
LAB_0060d603:
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    if (_Size < 7) goto switchD_0060d7b4_caseD_6;
    pbVar2 = *(byte **)(param_1 + 0x54);
    QueryPerformanceCounter(&local_58);
    iStack_50 = local_58.s.LowPart - *(uint *)(param_1 + 0xe8);
    iStack_4c = (local_58.s.HighPart - *(int *)(param_1 + 0xec)) -
                (uint)(local_58.s.LowPart < *(uint *)(param_1 + 0xe8));
    uVar5 = FUN_00804af0();
    *(undefined4 *)(param_1 + 0x50) = uVar5;
    if (*(ushort *)(pbVar2 + 1) >> 0xc == 9) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      FUN_0060b9b0();
    }
    else if (*(ushort *)(pbVar2 + 1) >> 0xc == 1) {
      if (_Size == 0x54) {
        *(undefined4 *)(param_1 + 0x40) = 0;
        FUN_0060cb90(*(undefined4 *)(param_1 + 0x54));
      }
    }
    else {
      piStack_64 = (int *)(uint)*pbVar2;
      piVar6 = (int *)FUN_0063c8a0(auStack_60,&piStack_64);
      if ((*piVar6 != *(int *)(param_1 + 0xc)) && (iVar8 = *(int *)(*piVar6 + 0x10), iVar8 != 0)) {
        piStack_64 = *(int **)(param_1 + 0x5c);
        iVar7 = *piStack_64;
        uVar5 = FUN_0072fcb0();
        uVar5 = (**(code **)(*piStack_64 + 0x18))(uVar5);
        cVar4 = (**(code **)(iVar7 + 0x30))(uVar5);
        puVar3 = puStack_4;
        if (cVar4 != '\0') {
          *(undefined4 *)(iVar8 + 0x90) = *(undefined4 *)(param_1 + 0x50);
          if ((*(ushort *)(pbVar2 + 1) & 0xf000) == 0x4000) {
            if (_Size == 8) {
              *(undefined4 *)(param_1 + 0x40) = 0;
              *puStack_4 = (uint)*pbVar2;
              iVar8 = FUN_0060c630(*(undefined4 *)(param_1 + 0x54));
              if (iVar8 == 0) {
                FUN_0060c760(*puVar3,1);
              }
            }
          }
          else if (*(int *)(iVar8 + 0xb4) == 1) {
            *(undefined4 *)(iVar8 + 0xb4) = 1;
            uVar5 = FUN_0060b610();
            *(undefined4 *)(iVar8 + 0x90) = uVar5;
            FUN_0060c580(*pbVar2);
          }
          else {
            if (*(int *)(iVar8 + 0xb4) != 2) goto switchD_0060d7b4_caseD_6;
            switch(*(ushort *)(pbVar2 + 1) >> 0xc) {
            case 5:
              if (_Size == 0x20c) {
                *(undefined4 *)(param_1 + 0x40) = 0;
                bVar1 = *pbVar2;
                *puStack_4 = (uint)bVar1;
                FUN_0060c760((uint)bVar1,*(undefined4 *)(*(int *)(param_1 + 0x54) + 8));
                FUN_0060c760(*puVar3,0xd);
              }
              break;
            default:
              goto switchD_0060d7b4_caseD_6;
            case 7:
              if (_Size == 0xd) {
                iVar8 = *(int *)(param_1 + 0x54);
                *puStack_4 = (uint)*pbVar2;
                if (*(char *)(iVar8 + 0xc) == '\x01') {
                  FUN_0060c6b0(*(undefined4 *)(param_1 + 0x54),0xd);
                }
                cVar4 = FUN_00669a00((*(ushort *)(iVar8 + 1) & 0xfc0) >> 6,
                                     *(undefined4 *)(iVar8 + 3));
                iVar8 = FUN_0060c460(*puVar3,*(undefined4 *)(iVar8 + 8));
                if (iVar8 == 0) {
                  if (cVar4 == '\0') {
                    uVar9 = *puVar3;
                    goto LAB_0060d8f7;
                  }
                  goto switchD_0060d7b4_caseD_6;
                }
                FUN_0060c760(*puVar3,6);
              }
              break;
            case 8:
              if (_Size == 0x11) {
                iVar8 = *(int *)(param_1 + 0x54);
                *puStack_4 = (uint)*pbVar2;
                if (*(char *)(iVar8 + 0x10) == '\x01') {
                  FUN_0060c6b0(*(undefined4 *)(param_1 + 0x54),0x11);
                }
                cVar4 = FUN_00669a00((*(ushort *)(iVar8 + 1) & 0xfc0) >> 6,
                                     *(undefined4 *)(iVar8 + 3));
                iVar7 = FUN_0060b660();
                FUN_0060b6b0(iVar7 - *(int *)(iVar8 + 8));
                if (cVar4 == '\0') {
                  uVar9 = *puVar3;
LAB_0060d8f7:
                  FUN_0060c760(uVar9,0xd);
                }
                goto switchD_0060d7b4_caseD_6;
              }
              break;
            case 0xf:
              *puStack_4 = (uint)*pbVar2;
              *(size_t *)(param_1 + 0x40) = _Size;
              FUN_0060d210(*(undefined4 *)(param_1 + 0x54),_Size);
            }
          }
          goto LAB_0060d905;
        }
      }
switchD_0060d7b4_caseD_6:
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
LAB_0060d905:
    _Size = (**(code **)(**(int **)(param_1 + 0x5c) + 8))(*(undefined4 *)(param_1 + 0x54),0x5c0);
  } while( true );
}


