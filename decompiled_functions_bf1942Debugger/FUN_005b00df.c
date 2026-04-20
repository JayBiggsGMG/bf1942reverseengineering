/*
 * Program: BF1942_r.exe
 * Function: FUN_005b00df
 * Entry: 005b00df
 * Naming: address-based
 */


void FUN_005b00df(byte param_1)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x5c));
  FUN_0052b0e0();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


