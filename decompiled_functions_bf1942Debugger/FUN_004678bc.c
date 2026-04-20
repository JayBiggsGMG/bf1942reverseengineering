/*
 * Program: BF1942_r.exe
 * Function: FUN_004678bc
 * Entry: 004678bc
 * Naming: address-based
 */


void FUN_004678bc(void)

{
  basic_istream<char,struct_std::char_traits<char>_> *pbVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  char *pcVar2;
  basic_istream<char,struct_std::char_traits<char>_> *local_c;
  char local_5;
  
  pcVar2 = &local_5;
  local_c = in_ECX;
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                     (in_ECX,(float *)&local_c);
  std::operator>>(pbVar1,pcVar2);
  *in_EDX = local_c;
  pcVar2 = &local_5;
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                     (in_ECX,(float *)&local_c);
  std::operator>>(pbVar1,pcVar2);
  in_EDX[1] = local_c;
  pcVar2 = &local_5;
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                     (in_ECX,(float *)&local_c);
  std::operator>>(pbVar1,pcVar2);
  in_EDX[2] = local_c;
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(in_ECX,(float *)&local_c);
  in_EDX[3] = local_c;
  return;
}


