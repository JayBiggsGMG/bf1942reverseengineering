/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042bf63
 * Entry: 0040a3a8
 * Naming: address-based
 */


void thunk_FUN_0042bf63(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
    }
    in_ECX = in_ECX + 0x1c;
  }
  return;
}


