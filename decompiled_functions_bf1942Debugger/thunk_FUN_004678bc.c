/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004678bc
 * Entry: 00406c6c
 * Naming: address-based
 */


void thunk_FUN_004678bc(void)

{
  basic_istream<char,struct_std::char_traits<char>_> *pbVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  char *pcVar2;
  basic_istream<char,struct_std::char_traits<char>_> *pbStack_c;
  char cStack_5;
  
  pcVar2 = &cStack_5;
  pbStack_c = in_ECX;
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                     (in_ECX,(float *)&pbStack_c);
  std::operator>>(pbVar1,pcVar2);
  *in_EDX = pbStack_c;
  pcVar2 = &cStack_5;
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                     (in_ECX,(float *)&pbStack_c);
  std::operator>>(pbVar1,pcVar2);
  in_EDX[1] = pbStack_c;
  pcVar2 = &cStack_5;
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                     (in_ECX,(float *)&pbStack_c);
  std::operator>>(pbVar1,pcVar2);
  in_EDX[2] = pbStack_c;
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(in_ECX,(float *)&pbStack_c);
  in_EDX[3] = pbStack_c;
  return;
}


