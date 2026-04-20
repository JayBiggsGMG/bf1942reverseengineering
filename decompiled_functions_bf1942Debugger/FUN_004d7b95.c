/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7b95
 * Entry: 004d7b95
 * Naming: address-based
 */


void FUN_004d7b95(void)

{
  int in_ECX;
  
  FUN_004d7348();
                    /* WARNING: Could not recover jumptable at 0x004d7ba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x10));
  return;
}


