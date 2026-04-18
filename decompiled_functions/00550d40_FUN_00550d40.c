// Function: FUN_00550d40
// Address: 00550d40


undefined4 * __fastcall FUN_00550d40(undefined4 *param_1)

{
  FUN_00567100();
  *param_1 = &PTR_FUN_008f9620;
  param_1[1] = &PTR_LAB_008f9610;
  param_1[0x79] = &PTR_LAB_008f95ec;
  param_1[0x80] = 1;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x85));
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0x3f000000;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x98));
  *(undefined1 *)(param_1 + 0x9f) = 0;
  return param_1;
}


