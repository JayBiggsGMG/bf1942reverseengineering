/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00484c0a
 * Entry: 004038aa
 * Naming: address-based
 */


void thunk_FUN_00484c0a(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x80);
  _vector_constructor_iterator_
            (in_ECX + 200,0x1c,10,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x1e4);
  thunk_FUN_00484997();
  return;
}


