/*
 * Program: BF1942_r.exe
 * Function: FUN_004fc082
 * Entry: 004fc082
 * Naming: address-based
 */


undefined4 FUN_004fc082(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00630da6(&DAT_00c26750);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"SpawnPoint");
  (**(code **)(*DAT_00c285d8 + 0xc))(0x949d,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


