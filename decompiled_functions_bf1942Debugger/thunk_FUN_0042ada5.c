/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042ada5
 * Entry: 00402333
 * Naming: address-based
 */


void thunk_FUN_0042ada5(byte param_1)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


