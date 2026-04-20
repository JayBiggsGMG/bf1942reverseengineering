/*
 * Program: BF1942_r.exe
 * Function: FUN_00aa12b6
 * Entry: 00aa12b6
 * Naming: address-based
 */


void FUN_00aa12b6(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"LogService");
  thunk_FUN_00484bb7(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  _atexit((_func_4879 *)&LAB_00ae86fd);
  return;
}


