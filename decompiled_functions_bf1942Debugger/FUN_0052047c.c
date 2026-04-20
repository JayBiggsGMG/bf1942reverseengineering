/*
 * Program: BF1942_r.exe
 * Function: FUN_0052047c
 * Entry: 0052047c
 * Naming: address-based
 */


void FUN_0052047c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *param_3)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_3,param_1);
    param_3 = param_3 + 0x1c;
  }
  *in_ECX = param_3;
  return;
}


