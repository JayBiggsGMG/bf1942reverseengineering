/*
 * Program: BF1942_r.exe
 * Function: FUN_00601e9b
 * Entry: 00601e9b
 * Naming: address-based
 */


void FUN_00601e9b(void)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          find_last_of(in_EDX,'.',*(uint *)npos_exref);
  if (uVar1 == 0xffffffff) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,"");
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (in_EDX,(uint)in_ECX,uVar1 + 1);
  }
  return;
}


