/*
 * Program: BF1942_r.exe
 * Function: FUN_004e9c50
 * Entry: 004e9c50
 * Naming: address-based
 */


void FUN_004e9c50(char *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  thunk_FUN_0042fe2d(DAT_00c2588c,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


