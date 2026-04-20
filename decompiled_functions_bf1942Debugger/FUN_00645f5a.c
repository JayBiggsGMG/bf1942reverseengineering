/*
 * Program: BF1942_r.exe
 * Function: FUN_00645f5a
 * Entry: 00645f5a
 * Naming: address-based
 */


void FUN_00645f5a(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(param_1);
  return;
}


