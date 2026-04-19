// Function: FUN_0060f7d0
// Address: 0060f7d0


undefined4 __thiscall
FUN_0060f7d0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined4 param_4,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_5,
            uint param_6,undefined4 param_7)

{
  ushort uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  LARGE_INTEGER LStack_38;
  int iStack_30;
  int iStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  if (*(int *)(*(int *)(param_1 + 0xbc) + 0xb4) != 1) {
    FUN_00669330();
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xb4) = 1;
    *(undefined1 *)(param_1 + 0x108) = 0;
    if (DAT_009a239c == (int *)0x0) {
      return 6;
    }
    uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (param_5);
    if (0x1f < uVar2) {
      return 0x11;
    }
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    FUN_00580eb0(local_24,"%s:%d",pcVar3,param_3);
    if (*(int *)(param_1 + 0xd8) == 0) {
      iVar4 = (**(code **)(*DAT_009a239c + 0xc))(local_24,param_4);
      *(int *)(param_1 + 0xdc) = iVar4;
      if (iVar4 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        return 4;
      }
      *(int *)(param_1 + 0xd8) = iVar4;
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
    QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0xe0));
    QueryPerformanceFrequency((LARGE_INTEGER *)(param_1 + 0xe8));
    *(undefined4 *)(param_1 + 0xb8) = 3;
    *(undefined1 *)(param_1 + 0xb4) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  if (*(int *)(param_1 + 0xb8) < 1) {
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xb4) = 0;
    FUN_0045bb60(*(undefined4 *)(param_1 + 0xdc));
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    return 4;
  }
  if (*(char *)(param_1 + 0xb4) != '\0') {
    uVar5 = FUN_0060b660();
    *(undefined4 *)(param_1 + 0xb0) = uVar5;
    iVar4 = FUN_0060f300(param_5,param_7);
    if (iVar4 != 0) {
      FUN_0045bb60(*(undefined4 *)(param_1 + 0xdc));
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      return 6;
    }
    *(undefined1 *)(param_1 + 0xb4) = 0;
  }
  do {
    iVar4 = (**(code **)(**(int **)(param_1 + 0xd8) + 8))(*(undefined4 *)(param_1 + 0xd4),0x5c0);
    if (iVar4 != 0) {
      uVar1 = *(ushort *)(*(int *)(param_1 + 0xd4) + 1) >> 0xc;
      if (uVar1 == 2) {
        if (iVar4 != 0xd) {
          return 0x18;
        }
        iVar4 = *(int *)(param_1 + 0xd4);
        *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(iVar4 + 8);
        iVar6 = FUN_0060b610();
        *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + (*(int *)(iVar4 + 9) - iVar6);
        uVar5 = (**(code **)(**(int **)(param_1 + 0xd8) + 0x18))();
        FUN_00668c30(uVar5);
        iVar4 = FUN_0060f390();
        if (iVar4 != 0) {
          return 6;
        }
        *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xb4) = 2;
        FUN_0045f600(*(undefined1 *)(param_1 + 0xa4));
        uVar5 = FUN_0060b660();
        *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x90) = uVar5;
        *(undefined4 *)(param_1 + 8) = 5;
        *(undefined4 *)(param_1 + 0xc) = 200;
        *(undefined1 *)(param_1 + 0x10) = 1;
        *(undefined1 *)(param_1 + 0x11) = 0;
        *(undefined4 *)(param_1 + 0x94) = 0;
        return 0;
      }
      if (uVar1 == 3) {
        if (iVar4 != 0x10) {
          return 0x18;
        }
        iVar4 = *(int *)(param_1 + 0xd4);
        *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xb4) = 0;
        FUN_0045bb60(*(undefined4 *)(param_1 + 0xd8));
        *(undefined4 *)(param_1 + 0xd8) = 0;
        return *(undefined4 *)(iVar4 + 8);
      }
    }
    if ((char)param_4 == '\0') break;
    QueryPerformanceCounter(&LStack_38);
    iStack_30 = LStack_38.s.LowPart - *(uint *)(param_1 + 0xe0);
    iStack_2c = (LStack_38.s.HighPart - *(int *)(param_1 + 0xe4)) -
                (uint)(LStack_38.s.LowPart < *(uint *)(param_1 + 0xe0));
    iVar4 = FUN_00804af0();
  } while ((uint)(iVar4 - *(int *)(param_1 + 0xb0)) < param_6 / 3);
  iVar4 = FUN_0060b610();
  if (param_6 / 3 < (uint)(iVar4 - *(int *)(param_1 + 0xb0))) {
    *(undefined1 *)(param_1 + 0xb4) = 1;
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
  }
  return 0x12;
}


