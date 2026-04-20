/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00494152
 * Entry: 00403cba
 * Naming: address-based
 */


void thunk_FUN_00494152(void)

{
  char *_Memory;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  _Memory = (char *)thunk_FUN_00494069();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,_Memory);
  if (_Memory != (char *)0x0) {
    free(_Memory);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return;
}


