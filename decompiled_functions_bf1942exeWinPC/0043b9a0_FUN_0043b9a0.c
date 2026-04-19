// Function: FUN_0043b9a0
// Address: 0043b9a0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_0043b9a0(basic_istream<char,struct_std::char_traits<char>_> *param_1,float *param_2)

{
  basic_istream<char,struct_std::char_traits<char>_> *pbVar1;
  char *pcVar2;
  char local_5;
  float local_4;
  
  pcVar2 = &local_5;
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,&local_4);
  std::operator>>(pbVar1,pcVar2);
  pcVar2 = &local_5;
  *param_2 = local_4;
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,&local_4);
  std::operator>>(pbVar1,pcVar2);
  pcVar2 = &local_5;
  param_2[1] = local_4;
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,&local_4);
  std::operator>>(pbVar1,pcVar2);
  param_2[2] = local_4;
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,&local_4);
  param_2[3] = local_4;
  return param_1;
}


