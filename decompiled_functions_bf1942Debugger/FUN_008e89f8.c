/*
 * Program: BF1942_r.exe
 * Function: FUN_008e89f8
 * Entry: 008e89f8
 * Naming: address-based
 */


undefined4 FUN_008e89f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_3c [28];
  float local_20;
  float local_1c;
  float local_18;
  
  local_18 = (float)param_1;
  local_1c = 1.3090161e-38;
  local_18 = (float)FUN_008e46cd();
  local_1c = 1.3090172e-38;
  iVar1 = FUN_008e46ee();
  if (iVar1 == 0) {
    local_18 = in_stack_00000030;
    local_1c = in_stack_0000002c;
    local_20 = in_stack_00000028;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_3c,
               (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)&stack0x0000000c);
    FUN_008e87c8(param_1);
    if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(in_ECX + 0x6c) != '\0')) {
      local_18 = in_stack_00000030;
      local_1c = in_stack_0000002c;
      local_20 = in_stack_00000028;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_3c,
                 (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&stack0x0000000c);
      FUN_008e87c8(param_1);
    }
  }
  else {
    local_18 = 1.3090207e-38;
    iVar2 = std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::compare((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(iVar1 + 0x1c),
                      (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)&stack0x0000000c);
    if (iVar2 != 0) {
      local_18 = 1.309023e-38;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(iVar1 + 0x1c),
                  (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)&stack0x0000000c);
    }
    if (*(float *)(iVar1 + 0x3c) != in_stack_00000028) {
      *(float *)(iVar1 + 0x3c) = in_stack_00000028;
    }
    if (*(float *)(iVar1 + 0x40) != in_stack_0000002c) {
      *(float *)(iVar1 + 0x40) = in_stack_0000002c;
    }
    if (*(float *)(iVar1 + 0x44) != in_stack_00000030) {
      *(float *)(iVar1 + 0x44) = in_stack_00000030;
    }
    if (*(float *)(iVar1 + 0x48) != in_stack_00000034) {
      *(float *)(iVar1 + 0x48) = in_stack_00000034;
    }
    *(undefined1 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 0x84) = 0xffffffff;
    *(undefined1 *)(iVar1 + 0x38) = 1;
    if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(in_ECX + 0x6c) != '\0')) {
      local_18 = in_stack_00000030;
      local_1c = in_stack_0000002c;
      local_20 = in_stack_00000028;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_3c,
                 (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&stack0x0000000c);
      FUN_008e89f8(param_1,param_2);
    }
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x0000000c);
  return 1;
}


