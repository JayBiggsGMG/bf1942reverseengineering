/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004821ea
 * Entry: 0040aa97
 * Naming: address-based
 */


void thunk_FUN_004821ea(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1,undefined4 param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  thunk_FUN_00481ee0(param_2);
  return;
}


