// Function: FUN_0060cb90
// Address: 0060cb90


undefined4 __thiscall FUN_0060cb90(int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  char unaff_retaddr;
  LARGE_INTEGER LStack_4c;
  LARGE_INTEGER LStack_44;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  LStack_4c.s.HighPart = 0;
  LStack_44.s.HighPart._0_1_ = 0xff;
  LStack_44.s.HighPart._1_1_ = 0xff;
  LStack_44.s.HighPart._2_1_ = 0xff;
  LStack_44.s.HighPart._3_1_ = 0xff;
  puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x18))();
  uStack_30 = *puVar7;
  uStack_2c = puVar7[1];
  uStack_28 = puVar7[2];
  uStack_24 = puVar7[3];
  uStack_20 = *(undefined1 *)(puVar7 + 4);
  LStack_4c.s.LowPart = **(int **)(param_1 + 0x114);
  if ((int *)LStack_4c.s.LowPart != *(int **)(param_1 + 0x114)) {
    do {
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0x10;
      iVar8 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x24))
                        (LStack_4c.s.LowPart + 0xc,&uStack_1c,0);
      if ((iVar8 == 0) &&
         (cVar4 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x2c))(&uStack_30,&uStack_1c),
         cVar4 != '\0')) {
        LStack_44.s.HighPart._0_1_ = *(undefined1 *)(param_1 + 100);
        uVar2 = CONCAT11(LStack_44.s.HighPart._2_1_,LStack_44.s.HighPart._1_1_) & 0xfff;
        LStack_44.s.HighPart._2_1_ = (byte)(uVar2 >> 8) | 0x30;
        LStack_44.s.HighPart._1_1_ = (undefined1)uVar2;
        iStack_38 = 0x16;
        (**(code **)(**(int **)(param_1 + 0x5c) + 4))(&LStack_44.s.HighPart,0x10);
        return 0x16;
      }
      FUN_0060bc70();
    } while (LStack_4c.s.LowPart != *(uint *)(param_1 + 0x114));
  }
  piVar15 = (int *)**(int **)(param_1 + 0xc);
  bVar16 = false;
  if (piVar15 != *(int **)(param_1 + 0xc)) {
    do {
      LStack_4c.s.HighPart = piVar15[4];
      iVar8 = piVar15[3];
      iVar11 = **(int **)(param_1 + 0x5c);
      LStack_44.s.HighPart._0_1_ = (undefined1)iVar8;
      LStack_44.s.HighPart._1_1_ = (undefined1)((uint)iVar8 >> 8);
      LStack_44.s.HighPart._2_1_ = (undefined1)((uint)iVar8 >> 0x10);
      LStack_44.s.HighPart._3_1_ = (undefined1)((uint)iVar8 >> 0x18);
      uVar9 = FUN_0072fcb0();
      cVar4 = (**(code **)(iVar11 + 0x30))(&uStack_30,uVar9);
      if (cVar4 != '\0') {
        bVar16 = true;
        break;
      }
      if (*(char *)((int)piVar15 + 0x15) == '\0') {
        piVar1 = (int *)piVar15[2];
        if (*(char *)((int)piVar1 + 0x15) == '\0') {
          cVar4 = *(char *)(*piVar1 + 0x15);
          piVar15 = piVar1;
          piVar1 = (int *)*piVar1;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*piVar1 + 0x15);
            piVar15 = piVar1;
            piVar1 = (int *)*piVar1;
          }
        }
        else {
          cVar4 = *(char *)(piVar15[1] + 0x15);
          piVar3 = (int *)piVar15[1];
          piVar1 = piVar15;
          while ((piVar15 = piVar3, cVar4 == '\0' && (piVar1 == (int *)piVar15[2]))) {
            cVar4 = *(char *)(piVar15[1] + 0x15);
            piVar3 = (int *)piVar15[1];
            piVar1 = piVar15;
          }
        }
      }
    } while (piVar15 != *(int **)(param_1 + 0xc));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_1c,(char *)(param_2 + 0x10));
  bVar5 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 0x94),"");
  if (bVar5) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_1c);
    bVar5 = true;
  }
  else {
    iVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &uStack_1c,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_1 + 0x94));
    if (iVar8 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_1c);
      bVar5 = true;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_1c);
      bVar5 = false;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_1c,(char *)(param_2 + 0x10));
  bVar6 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 0xcc),"");
  if (bVar6) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_1c);
    bVar6 = true;
  }
  else {
    iVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &uStack_1c,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_1 + 0xcc));
    if (iVar8 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_1c);
      bVar6 = true;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_1c);
      bVar6 = false;
    }
  }
  uVar9 = LStack_4c.s.HighPart;
  if (*(int *)(param_1 + 0x130) < 1) {
    if (!bVar5) {
      LStack_44.s.HighPart._0_1_ = *(undefined1 *)(param_1 + 100);
      uVar2 = CONCAT11(LStack_44.s.HighPart._2_1_,LStack_44.s.HighPart._1_1_) & 0xfff;
      LStack_44.s.HighPart._2_1_ = (byte)(uVar2 >> 8) | 0x30;
      LStack_44.s.HighPart._1_1_ = (undefined1)uVar2;
      iStack_38 = 0x11;
      (**(code **)(**(int **)(param_1 + 0x5c) + 4))(&LStack_44.s.HighPart,0x10);
      return 0x11;
    }
  }
  else if ((!bVar5) && (!bVar6)) {
    LStack_44.s.HighPart._0_1_ = *(undefined1 *)(param_1 + 100);
    uVar2 = CONCAT11(LStack_44.s.HighPart._2_1_,LStack_44.s.HighPart._1_1_) & 0xfff;
    LStack_44.s.HighPart._2_1_ = (byte)(uVar2 >> 8) | 0x30;
    LStack_44.s.HighPart._1_1_ = (undefined1)uVar2;
    iStack_38 = 0x1e;
    (**(code **)(**(int **)(param_1 + 0x5c) + 4))(&LStack_44.s.HighPart,0x10);
    return 0x1e;
  }
  bVar5 = *(uint *)(param_2 + 8) < 0x1002;
  if ((*(uint *)(param_2 + 8) == 0x1002) &&
     (bVar5 = *(uint *)(param_2 + 0xc) < *(uint *)(param_1 + 0x8c),
     *(uint *)(param_2 + 0xc) == *(uint *)(param_1 + 0x8c))) {
    if (bVar16) {
      *(undefined4 *)(LStack_4c.s.HighPart + 0xb4) = 1;
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x14))(&uStack_30);
      QueryPerformanceCounter(&LStack_4c);
      bVar16 = LStack_4c.s.LowPart < *(uint *)(param_1 + 0xe8);
      LStack_4c.s.LowPart = LStack_4c.s.LowPart - *(uint *)(param_1 + 0xe8);
      LStack_4c.s.HighPart = (LStack_4c.s.HighPart - *(int *)(param_1 + 0xec)) - (uint)bVar16;
      uVar10 = FUN_00804af0();
      *(undefined4 *)(uVar9 + 0x90) = uVar10;
      FUN_0060c580(CONCAT13(LStack_44.s.LowPart._3_1_,
                            CONCAT21(LStack_44.s.LowPart._1_2_,LStack_44.s.LowPart._0_1_)));
      return 0;
    }
    if (0 < *(int *)(param_1 + 0x130)) {
      if (bVar6) {
        *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
      }
      else if (*(uint *)(param_1 + 0x3c) <=
               (uint)(*(int *)(param_1 + 300) + *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x134)
                     )) {
        if (*(int *)(param_1 + 0x134) < 1) {
          FUN_0060b960(2);
          return 9;
        }
        FUN_0060b960(0x1e);
        return 0x1e;
      }
    }
    if (0 < *(int *)(param_1 + 300)) {
      LStack_44.s.HighPart._1_1_ = *(undefined1 *)(param_2 + 0x51);
      LStack_44.s.HighPart._0_1_ = *(undefined1 *)(param_2 + 0x50);
      LStack_44.s.HighPart._2_1_ = *(undefined1 *)(param_2 + 0x52);
      LStack_44.s.HighPart._3_1_ = *(undefined1 *)(param_2 + 0x53);
      uStack_3c = uStack_3c & 0xffffff00;
      cVar4 = FUN_0060bac0(&LStack_44.s.HighPart);
      if (cVar4 == '\0') {
        if (*(uint *)(param_1 + 0x3c) <=
            (uint)(*(int *)(param_1 + 0x134) + *(int *)(param_1 + 0x10) + *(int *)(param_1 + 300)))
        {
          LStack_44.s.HighPart._0_1_ = *(undefined1 *)(param_1 + 100);
          uVar2 = CONCAT11(LStack_44.s.HighPart._2_1_,LStack_44.s.HighPart._1_1_) & 0xfff;
          LStack_44.s.HighPart._2_1_ = (byte)(uVar2 >> 8) | 0x30;
          LStack_44.s.HighPart._1_1_ = (undefined1)uVar2;
          iStack_38 = 2;
          (**(code **)(**(int **)(param_1 + 0x5c) + 4))(&LStack_44.s.HighPart,0x10);
          return 9;
        }
      }
      else {
        *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + -1;
      }
    }
    if (*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x3c)) {
      if (*(int *)(param_1 + 0x38) != 0) {
        iVar11 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x34);
        iVar8 = iVar11 + -1;
        LStack_44.s.HighPart._0_1_ = (undefined1)iVar11;
        LStack_44.s.HighPart._1_1_ = (undefined1)((uint)iVar11 >> 8);
        LStack_44.s.HighPart._2_1_ = (undefined1)((uint)iVar11 >> 0x10);
        LStack_44.s.HighPart._3_1_ = (undefined1)((uint)iVar11 >> 0x18);
        uVar12 = (int)(iVar8 + (iVar8 >> 0x1f & 3U)) >> 2;
        iVar11 = uVar12 * -4;
        if (*(uint *)(param_1 + 0x30) <= uVar12) {
          uVar12 = uVar12 - *(uint *)(param_1 + 0x30);
        }
        iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x2c) + uVar12 * 4) + (iVar8 + iVar11) * 4);
        if ((*(int *)(param_1 + 0x38) != 0) &&
           (iVar11 = *(int *)(param_1 + 0x38) + -1, *(int *)(param_1 + 0x38) = iVar11, iVar11 == 0))
        {
          *(undefined4 *)(param_1 + 0x34) = 0;
        }
        if (((iVar8 != -1) && (iVar11 = FUN_0045baf0(0x110), iVar11 != 0)) &&
           (iVar11 = FUN_00669730(), iVar11 != 0)) {
          *(undefined4 *)(iVar11 + 0xb4) = 1;
          FUN_00668c30(&uStack_30);
          (**(code **)(**(int **)(param_1 + 0x5c) + 0x14))(&uStack_30);
          LStack_44.s.LowPart._0_1_ = (undefined1)iVar8;
          LStack_44.s.LowPart._1_2_ = (undefined2)((uint)iVar8 >> 8);
          LStack_44.s.LowPart._3_1_ = (undefined1)((uint)iVar8 >> 0x18);
          LStack_44.s.HighPart._0_1_ = (undefined1)iVar11;
          LStack_44.s.HighPart._1_1_ = (undefined1)((uint)iVar11 >> 8);
          LStack_44.s.HighPart._2_1_ = (undefined1)((uint)iVar11 >> 0x10);
          LStack_44.s.HighPart._3_1_ = (undefined1)((uint)iVar11 >> 0x18);
          FUN_004b3ed0(&LStack_4c,&LStack_44);
          QueryPerformanceCounter(&LStack_44);
          uVar12 = CONCAT13(LStack_44.s.LowPart._3_1_,
                            CONCAT21(LStack_44.s.LowPart._1_2_,LStack_44.s.LowPart._0_1_));
          iVar13 = uVar12 - *(uint *)(param_1 + 0xe8);
          iVar14 = (CONCAT13(LStack_44.s.HighPart._3_1_,
                             CONCAT12(LStack_44.s.HighPart._2_1_,
                                      CONCAT11(LStack_44.s.HighPart._1_1_,LStack_44.s.HighPart._0_1_
                                              ))) - *(int *)(param_1 + 0xec)) -
                   (uint)(uVar12 < *(uint *)(param_1 + 0xe8));
          LStack_44.s.LowPart._0_1_ = (undefined1)iVar13;
          LStack_44.s.LowPart._1_2_ = (undefined2)((uint)iVar13 >> 8);
          LStack_44.s.LowPart._3_1_ = (undefined1)((uint)iVar13 >> 0x18);
          LStack_44.s.HighPart._0_1_ = (undefined1)iVar14;
          LStack_44.s.HighPart._1_1_ = (undefined1)((uint)iVar14 >> 8);
          LStack_44.s.HighPart._2_1_ = (undefined1)((uint)iVar14 >> 0x10);
          LStack_44.s.HighPart._3_1_ = (undefined1)((uint)iVar14 >> 0x18);
          uVar9 = FUN_00804af0();
          *(undefined4 *)(iVar11 + 0x90) = uVar9;
          if ((0 < *(int *)(param_1 + 0x130)) && (unaff_retaddr != '\0')) {
            *(undefined1 *)(iVar11 + 0x38) = 1;
          }
          FUN_0060c580(iVar8);
          return 0;
        }
      }
      return 7;
    }
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x14))(&uStack_30);
    LStack_44.s.LowPart._0_1_ = *(undefined1 *)(param_1 + 100);
    LStack_44.s.LowPart._1_2_ = LStack_44.s.LowPart._1_2_ & 0xfff | 0x3000;
    uStack_3c = 2;
    (**(code **)(**(int **)(param_1 + 0x5c) + 4))(&LStack_44,0x10);
    return 0;
  }
  LStack_44.s.HighPart._0_1_ = *(undefined1 *)(param_1 + 100);
  uVar2 = CONCAT11(LStack_44.s.HighPart._2_1_,LStack_44.s.HighPart._1_1_) & 0xfff;
  LStack_44.s.HighPart._2_1_ = (byte)(uVar2 >> 8) | 0x30;
  LStack_44.s.HighPart._1_1_ = (undefined1)uVar2;
  iStack_38 = 0x18 - (uint)bVar5;
  (**(code **)(**(int **)(param_1 + 0x5c) + 4))(&LStack_44.s.HighPart,0x10);
  return 9;
}


