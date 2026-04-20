/*
 * Program: BF1942_r.exe
 * Function: FUN_00651c4c
 * Entry: 00651c4c
 * Naming: address-based
 */


void FUN_00651c4c(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  uint *in_EDX;
  char cVar2;
  
  cVar2 = '/';
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(in_ECX,*in_EDX);
  std::operator<<(pbVar1,cVar2);
  cVar2 = '/';
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(in_ECX,in_EDX[1]);
  std::operator<<(pbVar1,cVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(in_ECX,in_EDX[2]);
  return;
}


