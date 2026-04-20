/*
 * Program: BF1942_r.exe
 * Function: FUN_00911821
 * Entry: 00911821
 * Naming: address-based
 */


void FUN_00911821(byte param_1)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xc));
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


