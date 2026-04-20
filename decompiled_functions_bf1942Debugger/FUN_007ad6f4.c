/*
 * Program: BF1942_r.exe
 * Function: FUN_007ad6f4
 * Entry: 007ad6f4
 * Naming: address-based
 */


void FUN_007ad6f4(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX + 0x1c,param_1 + 0x1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX + 0x38,param_1 + 0x38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX + 0x54,param_1 + 0x54);
  return;
}


