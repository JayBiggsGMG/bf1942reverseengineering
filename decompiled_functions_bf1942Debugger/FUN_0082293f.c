/*
 * Program: BF1942_r.exe
 * Function: FUN_0082293f
 * Entry: 0082293f
 * Naming: address-based
 */


void FUN_0082293f(void)

{
  int iVar1;
  int iVar2;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  FUN_00822923();
  while( true ) {
    local_10 = 0;
    local_c = 0;
    FUN_0052c9bc();
    FUN_007f00ca(*(undefined4 *)(in_EDX + 4),&local_10);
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


