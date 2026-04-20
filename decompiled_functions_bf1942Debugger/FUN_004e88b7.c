/*
 * Program: BF1942_r.exe
 * Function: FUN_004e88b7
 * Entry: 004e88b7
 * Naming: address-based
 */


void FUN_004e88b7(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,param_1);
  *(undefined4 *)(in_ECX + 0x28) = param_3;
  *(undefined4 *)(in_ECX + 0x1c) = *param_4;
  *(undefined4 *)(in_ECX + 0x20) = param_4[1];
  *(undefined4 *)(in_ECX + 0x24) = param_4[2];
  *(undefined4 *)(in_ECX + 0x2c) = param_5;
  return;
}


