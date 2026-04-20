/*
 * Program: BF1942_r.exe
 * Function: FUN_0070cf43
 * Entry: 0070cf43
 * Naming: address-based
 */


void FUN_0070cf43(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b8306c;
  if (in_ECX[0x14] != 0) {
    thunk_FUN_00494f9e(in_ECX[0x14]);
  }
                    /* WARNING: Could not recover jumptable at 0x0070cf5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3));
  return;
}


