/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004281be
 * Entry: 00404e35
 * Naming: address-based
 */


void thunk_FUN_004281be(void)

{
  char *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  FUN_00601cbf(abStack_20,"v%d.%d",1,6);
  std::operator+(in_ECX,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)"Community Debug ");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return;
}


