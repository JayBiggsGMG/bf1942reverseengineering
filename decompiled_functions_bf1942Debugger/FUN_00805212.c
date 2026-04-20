/*
 * Program: BF1942_r.exe
 * Function: FUN_00805212
 * Entry: 00805212
 * Naming: address-based
 */


void FUN_00805212(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba3954;
  if (in_ECX[0xd] != 0) {
    thunk_FUN_00494f9e(in_ECX[0xd]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x12));
  FUN_008051a3();
  return;
}


