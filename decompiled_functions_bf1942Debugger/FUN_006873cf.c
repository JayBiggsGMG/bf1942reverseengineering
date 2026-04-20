/*
 * Program: BF1942_r.exe
 * Function: FUN_006873cf
 * Entry: 006873cf
 * Naming: address-based
 */


void FUN_006873cf(void)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (in_ECX + 4);
  iVar1 = 0x80;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (this,0,*(uint *)npos_exref);
    this = this + 0x20;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


