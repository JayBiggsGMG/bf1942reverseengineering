/*
 * Program: BF1942_r.exe
 * Function: FUN_008229ad
 * Entry: 008229ad
 * Naming: address-based
 */


void FUN_008229ad(void)

{
  int iVar1;
  int iVar2;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  uint local_c;
  char local_5;
  
  FUN_004dd382();
  while( true ) {
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(in_ECX,&local_c);
    FUN_0051667b(&local_c);
    iVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::peek(in_ECX);
    iVar2 = std::char_traits<char>::eof();
    if (iVar1 == iVar2) {
      return;
    }
    iVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::peek(in_ECX);
    if (iVar1 == 0x20) break;
    std::operator>>(in_ECX,&local_5);
  }
  return;
}


