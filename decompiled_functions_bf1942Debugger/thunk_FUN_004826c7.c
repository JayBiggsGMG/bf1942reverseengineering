/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004826c7
 * Entry: 0040567d
 * Naming: address-based
 */


void thunk_FUN_004826c7(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  thunk_FUN_00481ee0(param_1 + 0x1c);
  return;
}


