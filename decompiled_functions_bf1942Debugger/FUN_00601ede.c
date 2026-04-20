/*
 * Program: BF1942_r.exe
 * Function: FUN_00601ede
 * Entry: 00601ede
 * Naming: address-based
 */


void FUN_00601ede(void)

{
  uint uVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          find_last_of(in_EDX,'\\',*(uint *)npos_exref);
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          find_last_of(in_EDX,'/',*(uint *)npos_exref);
  if ((int)uVar1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  if (uVar1 == 0xffffffff) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,in_EDX);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (in_EDX,(uint)in_ECX,uVar1 + 1);
  }
  return;
}


