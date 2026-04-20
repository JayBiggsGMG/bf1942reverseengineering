/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042bf91
 * Entry: 004018f2
 * Naming: address-based
 */


void thunk_FUN_0042bf91(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  
  for (; in_ECX != in_EDX; in_ECX = in_ECX + 0x1c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  }
  return;
}


