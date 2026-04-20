/*
 * Program: BF1942_r.exe
 * Function: FUN_004311fa
 * Entry: 004311fa
 * Naming: address-based
 */


undefined4 FUN_004311fa(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00630da6(&DAT_00c0625c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"BFPlayer");
  (**(code **)(*DAT_00c285dc + 0x38))(0xc3ea,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


