/*
 * Program: BF1942_r.exe
 * Function: FUN_005ac7f9
 * Entry: 005ac7f9
 * Naming: address-based
 */


undefined4 FUN_005ac7f9(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"Player");
  (**(code **)(*DAT_00c285dc + 0x38))(0xc3e7,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


