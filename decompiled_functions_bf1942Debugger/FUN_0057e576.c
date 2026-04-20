/*
 * Program: BF1942_r.exe
 * Function: FUN_0057e576
 * Entry: 0057e576
 * Naming: address-based
 */


void FUN_0057e576(byte param_1)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x3e0));
  FUN_0052b16f();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


