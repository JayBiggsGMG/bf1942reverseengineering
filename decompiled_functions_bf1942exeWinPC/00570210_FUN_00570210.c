// Function: FUN_00570210
// Address: 00570210


undefined4 * __fastcall FUN_00570210(undefined4 *param_1)

{
  FUN_0054d090();
  *param_1 = &PTR_LAB_008fc9a0;
  param_1[1] = &PTR_LAB_008fc990;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x82] = 0x41700000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x83));
  param_1[0x7d] = 0;
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  param_1[0x80] = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 1;
  return param_1;
}


