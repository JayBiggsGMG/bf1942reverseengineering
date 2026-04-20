/*
 * Program: BF1942_r.exe
 * Function: FUN_004da04b
 * Entry: 004da04b
 * Naming: address-based
 */


void FUN_004da04b(char *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  (**(code **)(*DAT_00c54414 + 0xc))(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


