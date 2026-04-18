// Function: FUN_006dc800
// Address: 006dc800


undefined4 * __thiscall FUN_006dc800(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_0092454c;
  param_1[1] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 3));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xb));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x12));
  param_1[0x19] = 2;
  param_1[0x1a] = 2;
  param_1[0x1b] = 2;
  param_1[0x1c] = 2;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x1e] = 1;
  return param_1;
}


