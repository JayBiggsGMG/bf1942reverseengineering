/*
 * Program: BF1942_r.exe
 * Function: FUN_005518fe
 * Entry: 005518fe
 * Naming: address-based
 */


void FUN_005518fe(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  float *in_EDX;
  char cVar2;
  
  cVar2 = '/';
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(in_ECX,*in_EDX);
  std::operator<<(pbVar1,cVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(in_ECX,in_EDX[1]);
  return;
}


