/*
 * Program: BF1942_r.exe
 * Function: FUN_004ee9c5
 * Entry: 004ee9c5
 * Naming: address-based
 */


void FUN_004ee9c5(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,param_1);
  *(undefined4 *)(in_ECX + 0x1c) = param_2;
  return;
}


