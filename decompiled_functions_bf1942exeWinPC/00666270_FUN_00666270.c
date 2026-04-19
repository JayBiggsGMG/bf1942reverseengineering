// Function: FUN_00666270
// Address: 00666270


int __fastcall FUN_00666270(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  short sVar4;
  char cVar5;
  int unaff_EBP;
  int iVar6;
  undefined4 unaff_EDI;
  int iVar7;
  uint uStack_50;
  undefined1 auStack_4c [4];
  int local_48 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [8];
  int iStack_14;
  undefined4 uStack_c;
  int aiStack_8 [2];
  
  cVar5 = (char)((uint)unaff_EDI >> 0x18);
  local_48[0] = param_1;
  FUN_007bc620(&stack0x00000008,&stack0x00000008);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (DAT_00a5a514 != 0) {
    uStack_50 = uStack_50 & 0xffffff;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"QuadOutputCache");
    (**(code **)(*DAT_009a99d4 + 0x14))(local_38,0,0,local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    iVar7 = 0;
    if (0 < aiStack_8[0]) {
      uStack_50 = 0;
      do {
        iVar6 = *(int *)(param_1 + 0x10);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(param_1 + 0x18) - iVar6 >> 2) <=
            (uint)(*(int *)(param_1 + 0x14) - iVar6 >> 2))) {
          FUN_00831640(*(undefined4 *)(param_1 + 0x14),1,&stack0xffffffa4);
        }
        else {
          piVar1 = *(int **)(param_1 + 0x14);
          if (piVar1 != (int *)0x0) {
            *piVar1 = iVar7;
          }
          *(int **)(param_1 + 0x14) = piVar1 + 1;
        }
        uVar3 = (**(code **)(*DAT_009a99d4 + 0x1c))(4,DAT_00914bb8,uStack_c);
        iVar6 = *(int *)(param_1 + 0x30);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(param_1 + 0x38) - iVar6 >> 2) <=
            (uint)(*(int *)(param_1 + 0x34) - iVar6 >> 2))) {
          FUN_0056dcd0(*(undefined4 *)(param_1 + 0x34),1,&stack0xffffffac);
        }
        else {
          puVar2 = *(undefined4 **)(param_1 + 0x34);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = uVar3;
          }
          *(undefined4 **)(param_1 + 0x34) = puVar2 + 1;
        }
        iVar6 = *(int *)(param_1 + 0x40);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(param_1 + 0x48) - iVar6 >> 2) <=
            (uint)(*(int *)(param_1 + 0x44) - iVar6 >> 2))) {
          FUN_0056dcd0(*(undefined4 *)(param_1 + 0x44),1,&uStack_50);
        }
        else {
          puVar2 = *(undefined4 **)(param_1 + 0x44);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0;
          }
          *(undefined4 **)(param_1 + 0x44) = puVar2 + 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < aiStack_8[0]);
    }
    if (DAT_009ca180 == (int *)0x0) {
      DAT_009ca180 = (int *)(**(code **)(*DAT_009a99d4 + 0x20))(1,0,0x5555);
      cVar5 = '\x01';
    }
    (**(code **)(*DAT_009a99d4 + 0x18))();
    iVar7 = aiStack_8[0];
    iVar6 = 0;
    if (0 < aiStack_8[0]) {
      do {
        (**(code **)(**(int **)(*(int *)(unaff_EBP + 0x30) + iVar6 * 4) + 0xc))(auStack_4c,0,0);
        (**(code **)(**(int **)(*(int *)(unaff_EBP + 0x30) + iVar6 * 4) + 0x10))(1);
        iVar6 = iVar6 + 1;
      } while (iVar6 < aiStack_8[0]);
    }
    if (cVar5 != '\0') {
      aiStack_8[0] = 0;
      (**(code **)(*DAT_009ca180 + 0xc))(aiStack_8,0,0);
      sVar4 = 0;
      iVar6 = 6;
      do {
        *(short *)(iVar6 + -6 + iStack_14) = sVar4;
        *(short *)(iVar6 + -4 + iStack_14) = sVar4 + 1;
        *(short *)(iVar6 + -2 + iStack_14) = sVar4 + 2;
        *(short *)(iVar6 + iStack_14) = sVar4 + 2;
        *(short *)(iVar6 + 2 + iStack_14) = sVar4 + 3;
        *(short *)(iVar6 + 4 + iStack_14) = sVar4;
        iVar6 = iVar6 + 0xc;
        sVar4 = sVar4 + 4;
      } while (iVar6 < 0xaab0);
      (**(code **)(*DAT_009ca180 + 0x10))();
    }
    *(int *)(unaff_EBP + 0x50) = iVar7;
    *(undefined4 *)(unaff_EBP + 0x4c) = uStack_c;
    return unaff_EBP;
  }
  return param_1;
}


