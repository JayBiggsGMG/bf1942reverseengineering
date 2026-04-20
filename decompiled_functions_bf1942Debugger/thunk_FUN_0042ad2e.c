/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042ad2e
 * Entry: 004049b2
 * Naming: address-based
 */


void thunk_FUN_0042ad2e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,in_ECX);
  }
  return;
}


