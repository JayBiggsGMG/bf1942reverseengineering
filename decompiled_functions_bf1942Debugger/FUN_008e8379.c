/*
 * Program: BF1942_r.exe
 * Function: FUN_008e8379
 * Entry: 008e8379
 * Naming: address-based
 */


undefined4 FUN_008e8379(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 in_stack_00000028;
  undefined1 *in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_00000034;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_44 [28];
  undefined4 local_28;
  undefined1 *local_24;
  int local_20;
  int *local_1c;
  undefined1 local_c [4];
  int local_8;
  
  local_1c = (int *)param_1;
  local_20 = 0x8e838b;
  local_8 = in_ECX;
  iVar1 = FUN_008e46cd();
  iVar2 = 0;
  if (iVar1 != 0) {
    for (iVar3 = *(int *)(iVar1 + 8); iVar3 != *(int *)(iVar1 + 0xc); iVar3 = iVar3 + 4) {
      if (iVar2 == param_2) {
        local_1c = (int *)0x88;
        local_20 = 0x8e83bb;
        local_8 = thunk_FUN_00494e6c();
        if (local_8 == 0) {
          local_8 = 0;
        }
        else {
          local_1c = (int *)in_stack_00000034;
          local_20 = in_stack_00000030;
          local_24 = in_stack_0000002c;
          local_28 = in_stack_00000028;
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (abStack_44,
                     (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)&stack0x0000000c);
          local_8 = FUN_008e3a97();
        }
        local_1c = &local_8;
        local_24 = local_c;
        local_28 = 0x8e8414;
        local_20 = iVar3;
        FUN_008e809d();
        if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(in_ECX + 0x6c) != '\0')) {
          local_1c = (int *)in_stack_00000034;
          local_20 = in_stack_00000030;
          local_24 = in_stack_0000002c;
          local_28 = in_stack_00000028;
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (abStack_44,
                     (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)&stack0x0000000c);
          FUN_008e8379(param_1,param_2);
        }
        break;
      }
      iVar2 = iVar2 + 1;
    }
  }
  local_1c = (int *)0x8e8462;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x0000000c);
  return 1;
}


