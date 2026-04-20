/*
 * Program: BF1942_r.exe
 * Function: FUN_007059af
 * Entry: 007059af
 * Naming: address-based
 */


void FUN_007059af(void)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pcVar1 = (char *)(**(code **)(*DAT_00c54454 + 100))(&DAT_00af41bc,in_ECX + 200);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_3c,pcVar1);
  std::operator+(local_20,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  (**(code **)(*DAT_00c549c8 + 0x28))(local_20);
  FUN_0070547d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


