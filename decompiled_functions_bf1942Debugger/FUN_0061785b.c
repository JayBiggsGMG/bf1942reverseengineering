/*
 * Program: BF1942_r.exe
 * Function: FUN_0061785b
 * Entry: 0061785b
 * Naming: address-based
 */


void FUN_0061785b(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  in_ECX[0x1c] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)
                 ((byte)in_ECX[0x1c] & 0xfd | 1);
  return;
}


