// Function: FUN_006b2f90
// Address: 006b2f90


undefined4 * __fastcall FUN_006b2f90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0091e5b8;
  param_1[1] = 0;
  param_1[4] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xe));
  param_1[0x15] = 0x20;
  *(undefined1 *)(param_1 + 0x16) = 0;
  return param_1;
}


