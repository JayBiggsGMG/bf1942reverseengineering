/*
 * Program: BF1942_r.exe
 * Function: FUN_0077d777
 * Entry: 0077d777
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0077d777(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  if (*DAT_00d16f88 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  }
  else {
    thunk_FUN_0046fffb(param_1);
  }
  return param_1;
}


