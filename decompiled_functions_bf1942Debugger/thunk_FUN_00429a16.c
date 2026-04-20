/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00429a16
 * Entry: 0040bfd2
 * Naming: address-based
 */


void thunk_FUN_00429a16(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_2,basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *param_3)

{
  undefined4 *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x1c;
    param_2 = param_2 + -0x1c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_3,param_2);
  }
  *in_ECX = param_3;
  return;
}


