// Function: FUN_00401430
// Address: 00401430


undefined4 * __thiscall FUN_00401430(undefined4 *param_1,undefined4 param_2)

{
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x15));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1c));
  DAT_0095f2e0 = param_1;
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x23] = 0x3f2dfa44;
  param_1[0x24] = 0x3f35fd8b;
  param_1[0x25] = 0x3f04fdf4;
  param_1[0x26] = 0x3f800000;
  return param_1;
}


