/*
 * Program: BF1942_r.exe
 * Function: FUN_005a8c9d
 * Entry: 005a8c9d
 * Naming: address-based
 */


undefined4 FUN_005a8c9d(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00630da6(&DAT_00c4b248);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"LodObject")
  ;
  (**(code **)(*DAT_00c285d8 + 0xc))(0x94a7,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  DAT_00c4b244 = FUN_0060ffa4(0,0);
  return 1;
}


