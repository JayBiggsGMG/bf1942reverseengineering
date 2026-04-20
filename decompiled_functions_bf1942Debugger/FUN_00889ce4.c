/*
 * Program: BF1942_r.exe
 * Function: FUN_00889ce4
 * Entry: 00889ce4
 * Naming: address-based
 */


void FUN_00889ce4(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba72c8;
                    /* WARNING: Could not recover jumptable at 0x00889ced. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  return;
}


