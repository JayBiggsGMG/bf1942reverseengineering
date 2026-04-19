// Function: FUN_006a89c0
// Address: 006a89c0


void __thiscall FUN_006a89c0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_stack_00000020;
  int in_stack_00000024;
  int *in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000034;
  char cStack00000038;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_58 [12];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)(param_1 + 0x17d) == '\0') {
    FUN_006acbc0();
    *(undefined1 *)(param_1 + 0x17d) = 1;
  }
  if (*(char *)(DAT_00971eac + 0x3ee) != '\0') goto LAB_006a8c10;
  if (*(char *)(param_1 + 0x828) == '\0') {
    iVar3 = *(int *)(param_1 + 0x7e4) + *(int *)(param_1 + 0x7e0) + *(int *)(param_1 + 0x7dc);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x82c);
  }
  if (*(int *)(*(int *)(param_1 + 0x4bc) + 0x4c) != iVar3) {
    iStack_34 = 0x6a8a2b;
    FUN_007cfc10();
  }
  piVar2 = in_stack_00000028;
  iVar1 = in_stack_00000024;
  iVar3 = *in_stack_00000028;
  if (in_stack_0000002c <= iVar3) {
    iStack_34 = in_stack_00000024;
    piStack_38 = (int *)0x6a8a45;
    FUN_006a7f40();
    iVar3 = iVar3 + -1;
  }
  iVar3 = iVar3 + iVar1;
  if (cStack00000038 == '\0') {
    if (in_stack_00000020 != 0) {
      if ((in_stack_00000020 == 1) || (in_stack_00000020 == 3)) {
        in_stack_0000002c = *(int *)(param_1 + 0x1c);
        in_stack_00000028 = *(int **)(param_1 + 0x20);
        _cStack00000038 = *(int *)(param_1 + 0x24);
      }
      else if ((in_stack_00000020 == 2) || (in_stack_00000020 == 4)) {
        in_stack_0000002c = *(int *)(param_1 + 0x28);
        in_stack_00000028 = *(int **)(param_1 + 0x2c);
        _cStack00000038 = *(int *)(param_1 + 0x30);
      }
      goto LAB_006a8ac9;
    }
    in_stack_0000002c = *(int *)(param_1 + 0x4c);
    in_stack_00000028 = *(int **)(param_1 + 0x50);
    _cStack00000038 = *(int *)(param_1 + 0x54);
LAB_006a8acd:
    iStack_34 = 0x3f800000;
    piStack_38 = (int *)0x3f800000;
    iStack_3c = 0x3f800000;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_58,(ushort *)&DAT_008d5710);
    FUN_007d4b30(0,iVar3);
    iStack_34 = _cStack00000038;
    piStack_38 = in_stack_00000028;
    iStack_3c = in_stack_0000002c;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_58,
               (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)&stack0x00000004);
    FUN_007d4b30(1,iVar3);
  }
  else {
    in_stack_0000002c = 0;
    in_stack_00000028 = (int *)0x3f800000;
    _cStack00000038 = 0;
LAB_006a8ac9:
    if (in_stack_00000020 == 0) goto LAB_006a8acd;
    if (in_stack_00000020 == 1) {
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x588);
LAB_006a8b66:
      iStack_34 = 0x6a8b70;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,pbVar4);
      iStack_34 = 0;
      piStack_38 = (int *)0x41800000;
      iStack_3c = 0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 abStack_58,local_1c);
      uStack_40 = FUN_007cfa90(*(undefined4 *)(param_1 + 0x144));
      uStack_48 = 0;
      uStack_4c = 0x6a8bb2;
      iStack_44 = iVar3;
      FUN_007d4cf0();
      iStack_34 = _cStack00000038;
      piStack_38 = in_stack_00000028;
      iStack_3c = in_stack_0000002c;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_58,
                 (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&stack0x00000004);
      FUN_007d4b30(1,iVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    }
    else {
      if (in_stack_00000020 == 2) {
LAB_006a8b5f:
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x5e8);
        goto LAB_006a8b66;
      }
      if (in_stack_00000020 == 3) {
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x588);
        goto LAB_006a8b66;
      }
      if (in_stack_00000020 == 4) goto LAB_006a8b5f;
    }
  }
  *piVar2 = *piVar2 + 1;
  *(undefined4 *)(param_1 + 0x818) = 0;
  *(int *)(param_1 + 0x484 + in_stack_00000034 * 4) = *piVar2 * 0xe;
LAB_006a8c10:
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  return;
}


