/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047016e
 * Entry: 0040c2ca
 * Naming: address-based
 */


void thunk_FUN_0047016e(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x20);
                    /* WARNING: Could not recover jumptable at 0x0047017d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


