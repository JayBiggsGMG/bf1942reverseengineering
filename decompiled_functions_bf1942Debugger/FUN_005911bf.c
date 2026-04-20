/*
 * Program: BF1942_r.exe
 * Function: FUN_005911bf
 * Entry: 005911bf
 * Naming: address-based
 */


void FUN_005911bf(void)

{
  basic_istream<char,struct_std::char_traits<char>_> *pbVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar2;
  float *pfVar3;
  char *pcVar4;
  bool *pbVar5;
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_104 [132];
  char local_80 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [31];
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_istream<char,struct_std::char_traits<char>_>::getline(in_ECX,local_80,0x40,'/');
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,local_80);
  std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_104,local_24,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  FUN_00591060();
  pbVar5 = (bool *)(in_EDX + 0xc);
  pcVar4 = &local_5;
  pfVar3 = (float *)(in_EDX + 8);
  pcVar2 = &local_5;
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                     (in_ECX,(float *)(in_EDX + 4));
  pbVar1 = std::operator>>(pbVar1,pcVar2);
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar1,pfVar3);
  pbVar1 = std::operator>>(pbVar1,pcVar4);
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar1,pbVar5);
  std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_104);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return;
}


