/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e7d7
 * Entry: 0051e7d7
 * Naming: address-based
 */


void FUN_0051e7d7(undefined4 param_1)

{
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  (**(code **)(*in_ECX + 0x230))(param_1,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


