/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00471e34
 * Entry: 004054c5
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
thunk_FUN_00471e34(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,int param_2)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_2 * 0x1c + 0x5d0 + in_ECX));
  return param_1;
}


