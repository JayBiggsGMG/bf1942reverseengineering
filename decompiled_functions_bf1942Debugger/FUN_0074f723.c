/*
 * Program: BF1942_r.exe
 * Function: FUN_0074f723
 * Entry: 0074f723
 * Naming: address-based
 */


void FUN_0074f723(void)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x11c),"");
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  return;
}


