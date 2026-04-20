/*
 * Program: BF1942_r.exe
 * Function: FUN_006aede2
 * Entry: 006aede2
 * Naming: address-based
 */


void FUN_006aede2(byte param_1)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


