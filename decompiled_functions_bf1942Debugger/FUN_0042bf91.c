/*
 * Program: BF1942_r.exe
 * Function: FUN_0042bf91
 * Entry: 0042bf91
 * Naming: address-based
 */


void FUN_0042bf91(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  
  for (; in_ECX != in_EDX; in_ECX = in_ECX + 0x1c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  }
  return;
}


