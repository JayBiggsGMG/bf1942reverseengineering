/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd82e
 * Entry: 005cd82e
 * Naming: address-based
 */


void FUN_005cd82e(byte param_1)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x208));
  FUN_005cd75a();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


