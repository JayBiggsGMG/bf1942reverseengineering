/*
 * Program: BF1942_r.exe
 * Function: FUN_007c41dd
 * Entry: 007c41dd
 * Naming: address-based
 */


undefined4 FUN_007c41dd(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00630da6(&DAT_00d2397c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"DummyObject");
  (**(code **)(*DAT_00c285d8 + 0xc))(&DAT_00986f73,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


