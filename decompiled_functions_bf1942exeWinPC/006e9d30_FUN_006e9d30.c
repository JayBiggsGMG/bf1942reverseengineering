// Function: FUN_006e9d30
// Address: 006e9d30


undefined4 * __fastcall FUN_006e9d30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0092604c;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 4));
  param_1[0xc] = 0;
  param_1[0xf] = 0x40a00000;
  param_1[0x10] = 0x40a00000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x11));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x19));
  *(undefined1 *)((int)param_1 + 0x85) = 1;
  return param_1;
}


