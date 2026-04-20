/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004737ac
 * Entry: 00409381
 * Naming: address-based
 */


void thunk_FUN_004737ac(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (in_ECX + 0x1c,param_2);
  return;
}


