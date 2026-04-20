/*
 * Program: BF1942_r.exe
 * Function: FUN_005fb1ec
 * Entry: 005fb1ec
 * Naming: address-based
 */


void FUN_005fb1ec(byte param_1)

{
  undefined4 *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  *in_ECX = &PTR_LAB_00af4f48;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


