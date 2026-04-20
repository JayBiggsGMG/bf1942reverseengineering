/*
 * Program: BF1942_r.exe
 * Function: FUN_004c66af
 * Entry: 004c66af
 * Naming: address-based
 */


undefined4 FUN_004c66af(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [24];
  undefined4 uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1024;
  uStack_10 = 0x4c66bd;
  iVar1 = thunk_FUN_00494e6c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_c = in_stack_00000044;
    uStack_10 = in_stack_00000040;
    uStack_34 = 0x4c66d9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000024);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_4c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    uVar2 = FUN_004c6506();
  }
  uStack_c = 0x4c6701;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  uStack_c = 0x4c670a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return uVar2;
}


