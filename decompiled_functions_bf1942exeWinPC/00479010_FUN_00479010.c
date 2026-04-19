// Function: FUN_00479010
// Address: 00479010


undefined4 * __thiscall FUN_00479010(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  *param_1 = &PTR_LAB_008d7924;
  uVar1 = FUN_00477030();
  param_1[3] = uVar1;
  uVar1 = FUN_00477030();
  param_1[1] = uVar1;
  param_1[2] = in_stack_00000020;
  param_1[4] = in_stack_00000040;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  param_1[0x408] = in_stack_00000044;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return param_1;
}


