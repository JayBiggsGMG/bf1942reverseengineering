/*
 * Program: BF1942_r.exe
 * Function: FUN_00819b6f
 * Entry: 00819b6f
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00819b6f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) == *(int *)(in_ECX + 0x70)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(*(int *)(in_ECX + 0x68) + 0xc));
  }
  return param_1;
}


