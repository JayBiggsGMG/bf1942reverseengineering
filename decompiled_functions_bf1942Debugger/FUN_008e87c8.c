/*
 * Program: BF1942_r.exe
 * Function: FUN_008e87c8
 * Entry: 008e87c8
 * Naming: address-based
 */


undefined4 FUN_008e87c8(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_40 [28];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int local_8;
  
  local_18 = (int *)param_1;
  local_1c = 0x8e87d9;
  local_8 = in_ECX;
  iVar1 = FUN_008e46cd();
  if (iVar1 != 0) {
    local_18 = (int *)0x88;
    local_1c = 0x8e87e9;
    iVar1 = thunk_FUN_00494e6c();
    if (iVar1 == 0) {
      local_8 = 0;
    }
    else {
      local_18 = (int *)in_stack_00000030;
      local_1c = in_stack_0000002c;
      local_20 = in_stack_00000028;
      local_24 = in_stack_00000024;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_40,
                 (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&stack0x00000008);
      local_8 = FUN_008e3a97();
    }
    local_18 = &local_8;
    local_1c = 0x8e8837;
    FUN_008e8548();
  }
  if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(in_ECX + 0x6c) != '\0')) {
    local_18 = (int *)in_stack_00000030;
    local_1c = in_stack_0000002c;
    local_20 = in_stack_00000028;
    local_24 = in_stack_00000024;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_40,
               (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)&stack0x00000008);
    FUN_008e87c8(param_1);
  }
  local_18 = (int *)0x8e8882;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000008);
  return 1;
}


