/*
 * Program: BF1942_r.exe
 * Function: FUN_00773775
 * Entry: 00773775
 * Naming: address-based
 */


undefined4 FUN_00773775(void)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (in_ECX);
  if (1 < uVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at(in_ECX,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at(in_ECX,1);
  }
  return 1;
}


