// Function: FUN_00401010
// Address: 00401010


undefined4 * __thiscall
FUN_00401010(undefined4 *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  param_1[1] = &DAT_008c37b8;
  *param_1 = &PTR_FUN_008c37ac;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 2),param_2);
  return param_1;
}


