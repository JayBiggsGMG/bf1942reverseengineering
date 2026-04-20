/*
 * Program: BF1942_r.exe
 * Function: FUN_0067da66
 * Entry: 0067da66
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0067da66(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int in_ECX;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [128]
  ;
  
  if (*(char *)(in_ECX + 0xa0) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  }
  else {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84,2);
    thunk_FUN_0043ce59();
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_84);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_84);
  }
  return param_1;
}


