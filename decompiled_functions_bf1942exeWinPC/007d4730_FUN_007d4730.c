// Function: FUN_007d4730
// Address: 007d4730


undefined4 __thiscall FUN_007d4730(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  uVar1 = param_2;
  iVar2 = *(int *)(param_1 + 0x54);
  if (((iVar2 != 0) && (param_2 < (uint)(*(int *)(param_1 + 0x58) - iVar2 >> 2))) &&
     (*(int *)(iVar2 + param_2 * 4) != 0)) {
    puStack_14 = (undefined4 *)0x88;
    uStack_18 = 0x7d4760;
    iVar2 = FUN_0045baf0();
    if (iVar2 == 0) {
      param_2 = 0;
    }
    else {
      puStack_14 = (undefined4 *)in_stack_00000030;
      uStack_18 = in_stack_0000002c;
      uStack_1c = in_stack_00000028;
      uStack_20 = in_stack_00000024;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_3c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000008);
      param_2 = FUN_007cf5e0();
    }
    puStack_14 = &param_2;
    uStack_18 = 0x7d47af;
    FUN_0044d130();
  }
  if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
    puStack_14 = (undefined4 *)in_stack_00000030;
    uStack_18 = in_stack_0000002c;
    uStack_1c = in_stack_00000028;
    uStack_20 = in_stack_00000024;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
    FUN_007d4730(uVar1);
  }
  puStack_14 = (undefined4 *)0x7d47f4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return 1;
}


