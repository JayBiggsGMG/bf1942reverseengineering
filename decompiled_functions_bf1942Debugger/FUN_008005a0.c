/*
 * Program: BF1942_r.exe
 * Function: FUN_008005a0
 * Entry: 008005a0
 * Naming: address-based
 */


void FUN_008005a0(byte param_1)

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


