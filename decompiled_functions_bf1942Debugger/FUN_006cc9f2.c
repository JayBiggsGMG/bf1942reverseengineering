/*
 * Program: BF1942_r.exe
 * Function: FUN_006cc9f2
 * Entry: 006cc9f2
 * Naming: address-based
 */


void FUN_006cc9f2(char *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  puVar1 = (undefined4 *)FUN_006cc6fe(local_20);
  *puVar1 = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


