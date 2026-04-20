/*
 * Program: BF1942_r.exe
 * Function: FUN_00778ea4
 * Entry: 00778ea4
 * Naming: address-based
 */


undefined1 FUN_00778ea4(void)

{
  undefined1 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"hostname");
  uVar1 = FUN_00778dc4(0,local_20,2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar1;
}


