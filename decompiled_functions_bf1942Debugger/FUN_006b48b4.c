/*
 * Program: BF1942_r.exe
 * Function: FUN_006b48b4
 * Entry: 006b48b4
 * Naming: address-based
 */


undefined4 FUN_006b48b4(undefined4 param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  int in_ECX;
  char *pcVar2;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [128]
  ;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84,2);
  pcVar2 = " ";
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)local_84,
                      *(bool *)(in_ECX + 0x2a3));
  std::operator<<(pbVar1,pcVar2);
  pcVar2 = " ";
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)local_84,
                      *(bool *)(in_ECX + 0x2a4));
  std::operator<<(pbVar1,pcVar2);
  pcVar2 = " ";
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)local_84,
                      *(bool *)(in_ECX + 0x2a5));
  std::operator<<(pbVar1,pcVar2);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_84);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_84);
  return param_1;
}


