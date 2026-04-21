// Function: FUN_00616b60
// Address: 00616b60


undefined4 __thiscall FUN_00616b60(int param_1,undefined4 param_2)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  char *pcVar2;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
  pcVar2 = " ";
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                      *(bool *)(param_1 + 0x2a0));
  std::operator<<(pbVar1,pcVar2);
  pcVar2 = " ";
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                      *(bool *)(param_1 + 0x2a1));
  std::operator<<(pbVar1,pcVar2);
  pcVar2 = " ";
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                      *(bool *)(param_1 + 0x2a2));
  std::operator<<(pbVar1,pcVar2);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_80);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_80);
  return param_2;
}


