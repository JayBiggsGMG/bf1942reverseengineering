/*
 * Program: BF1942_r.exe
 * Function: FUN_008a15de
 * Entry: 008a15de
 * Naming: address-based
 */


void FUN_008a15de(byte param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


