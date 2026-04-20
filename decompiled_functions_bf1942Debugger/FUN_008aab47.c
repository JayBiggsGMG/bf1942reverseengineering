/*
 * Program: BF1942_r.exe
 * Function: FUN_008aab47
 * Entry: 008aab47
 * Naming: address-based
 */


void FUN_008aab47(void)

{
  int in_ECX;
  
  thunk_FUN_004838e0();
  FUN_008aa827();
                    /* WARNING: Could not recover jumptable at 0x008aab5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  return;
}


