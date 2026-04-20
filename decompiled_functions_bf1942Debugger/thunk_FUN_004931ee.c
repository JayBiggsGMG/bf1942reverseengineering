/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004931ee
 * Entry: 0040c4a5
 * Naming: address-based
 */


void thunk_FUN_004931ee(void)

{
  int in_ECX;
  int in_EDX;
  
  std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 4),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_EDX + 4));
  return;
}


