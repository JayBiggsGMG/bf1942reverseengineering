/*
 * Program: BF1942_r.exe
 * Function: FUN_006c79b4
 * Entry: 006c79b4
 * Naming: address-based
 */


void FUN_006c79b4(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  *(undefined4 *)(in_ECX + 0x1c) = *param_2;
  *(undefined4 *)(in_ECX + 0x20) = param_2[1];
  *(undefined4 *)(in_ECX + 0x24) = param_2[2];
  return;
}


