/*
 * Program: BF1942_r.exe
 * Function: FUN_0060548f
 * Entry: 0060548f
 * Naming: address-based
 */


void FUN_0060548f(void)

{
  uint in_EDX;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_a0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,3);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(local_a0,in_EDX);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_a8);
  FUN_00622396();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_a8);
  return;
}


