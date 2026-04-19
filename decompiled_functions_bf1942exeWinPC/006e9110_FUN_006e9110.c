// Function: FUN_006e9110
// Address: 006e9110


undefined4 * __thiscall FUN_006e9110(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_00925e2c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 5));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x11));
  param_1[2] = param_2;
  return param_1;
}


