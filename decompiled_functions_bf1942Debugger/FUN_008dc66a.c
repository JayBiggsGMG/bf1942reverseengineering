/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc66a
 * Entry: 008dc66a
 * Naming: address-based
 */


void FUN_008dc66a(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x1c));
  }
                    /* WARNING: Could not recover jumptable at 0x008dc67e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


