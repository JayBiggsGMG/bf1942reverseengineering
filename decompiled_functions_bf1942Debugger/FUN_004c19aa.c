/*
 * Program: BF1942_r.exe
 * Function: FUN_004c19aa
 * Entry: 004c19aa
 * Naming: address-based
 */


void FUN_004c19aa(void)

{
  int in_ECX;
  
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 0x24));
                    /* WARNING: Could not recover jumptable at 0x004c19ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  return;
}


