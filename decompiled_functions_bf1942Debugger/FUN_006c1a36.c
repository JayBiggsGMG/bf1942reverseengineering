/*
 * Program: BF1942_r.exe
 * Function: FUN_006c1a36
 * Entry: 006c1a36
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006c1a36(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char local_104 [256];
  
  gethostname(local_104,0x100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_104);
  return param_1;
}


