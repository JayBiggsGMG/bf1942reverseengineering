// Function: FUN_007d4420
// Address: 007d4420


undefined4 __thiscall FUN_007d4420(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_40 [28];
  undefined4 uStack_24;
  int local_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int local_4;
  
  if ((*(int *)(param_1 + 0x54) == 0) ||
     ((uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2) <= param_2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x54) + param_2 * 4);
  }
  iVar1 = 0;
  local_4 = param_1;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 != *(int *)(iVar2 + 0xc)) {
      while (iVar1 != param_3) {
        iVar3 = iVar3 + 4;
        iVar1 = iVar1 + 1;
        if (iVar3 == *(int *)(iVar2 + 0xc)) {
          piStack_18 = (int *)0x7d4478;
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)&stack0x0000000c);
          return 1;
        }
      }
      piStack_18 = (int *)0x88;
      uStack_1c = 0x7d448c;
      iVar2 = FUN_0045baf0();
      if (iVar2 == 0) {
        local_4 = 0;
      }
      else {
        piStack_18 = (int *)in_stack_00000034;
        uStack_1c = in_stack_00000030;
        local_20 = in_stack_0000002c;
        uStack_24 = in_stack_00000028;
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_40,
                   (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)&stack0x0000000c);
        local_4 = FUN_007cf660();
      }
      piStack_18 = &local_4;
      uStack_1c = 1;
      uStack_24 = 0x7d44e2;
      local_20 = iVar3;
      FUN_00831640();
      if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
        piStack_18 = (int *)in_stack_00000034;
        uStack_1c = in_stack_00000030;
        local_20 = in_stack_0000002c;
        uStack_24 = in_stack_00000028;
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_40,
                   (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)&stack0x0000000c);
        FUN_007d4420(param_2,param_3);
      }
    }
  }
  piStack_18 = (int *)0x7d4530;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x0000000c);
  return 1;
}


