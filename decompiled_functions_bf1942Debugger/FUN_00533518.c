/*
 * Program: BF1942_r.exe
 * Function: FUN_00533518
 * Entry: 00533518
 * Naming: address-based
 */


basic_istream<char,struct_std::char_traits<char>_> * FUN_00533518(void)

{
  bool bVar1;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  basic_istream<char,struct_std::char_traits<char>_> *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::operator>>(local_8,local_24);
  *in_EDX = 2;
  bVar1 = std::operator==(local_24,"CPSpawnGroup");
  if (bVar1) {
    *in_EDX = 2;
  }
  else {
    bVar1 = std::operator==(local_24,"CPObjectSpawner");
    if (bVar1) {
      *in_EDX = 4;
    }
    else {
      bVar1 = std::operator==(local_24,"CPAreaValue");
      if (bVar1) {
        *in_EDX = 0x10;
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return local_8;
}


