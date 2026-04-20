/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00426665
 * Entry: 0040c25c
 * Naming: address-based
 */


void thunk_FUN_00426665(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  thunk_FUN_00426320();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x1e4);
  thunk_FUN_00417ee8(in_ECX + 200,0x1c,10,
                     ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                    );
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x80);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 100);
                    /* WARNING: Could not recover jumptable at 0x004266ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


