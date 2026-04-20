/*
 * Program: BF1942_r.exe
 * Function: FUN_0052b3c5
 * Entry: 0052b3c5
 * Naming: address-based
 */


void FUN_0052b3c5(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  *(undefined4 *)(in_ECX + 0x1c) = param_2;
  *(undefined4 *)(in_ECX + 0x20) = param_3;
  *(undefined4 *)(in_ECX + 0x24) = param_4;
  return;
}


