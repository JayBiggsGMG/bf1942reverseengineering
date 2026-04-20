/*
 * Program: BF1942_r.exe
 * Function: FUN_0041bde3
 * Entry: 0041bde3
 * Naming: address-based
 */


void FUN_0041bde3(int param_1)

{
  int in_ECX;
  
  thunk_FUN_0041a7e2(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x20),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x20));
  return;
}


