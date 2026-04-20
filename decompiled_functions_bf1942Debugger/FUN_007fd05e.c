/*
 * Program: BF1942_r.exe
 * Function: FUN_007fd05e
 * Entry: 007fd05e
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_007fd05e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int in_ECX;
  
  if (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
       (in_ECX + 0x10) ==
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         **)(in_ECX + 0x10));
  }
  return param_1;
}


