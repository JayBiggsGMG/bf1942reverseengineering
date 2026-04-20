/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00477c00
 * Entry: 004066ef
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
thunk_FUN_00477c00(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,
                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (in_ECX,param_1);
    in_ECX = in_ECX + 0x1c;
  }
  return in_ECX;
}


