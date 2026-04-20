/*
 * Program: BF1942_r.exe
 * Function: FUN_0082286c
 * Entry: 0082286c
 * Naming: address-based
 */


void FUN_0082286c(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  uint *puVar1;
  
  for (puVar1 = *(uint **)(in_EDX + 4); puVar1 != *(uint **)(in_EDX + 8); puVar1 = puVar1 + 1) {
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(in_ECX,*puVar1);
    if (puVar1 != *(uint **)(in_EDX + 8)) {
      std::operator<<(in_ECX,"/");
    }
  }
  return;
}


