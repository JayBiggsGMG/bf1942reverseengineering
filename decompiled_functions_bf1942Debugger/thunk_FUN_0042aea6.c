/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042aea6
 * Entry: 004074be
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
thunk_FUN_0042aea6(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,
                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    if (in_ECX != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
    }
    in_ECX = in_ECX + 0x1c;
  }
  return in_ECX;
}


