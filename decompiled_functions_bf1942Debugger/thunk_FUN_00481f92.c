/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00481f92
 * Entry: 00401762
 * Naming: address-based
 */


void thunk_FUN_00481f92(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  thunk_FUN_00480254();
                    /* WARNING: Could not recover jumptable at 0x00481fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


