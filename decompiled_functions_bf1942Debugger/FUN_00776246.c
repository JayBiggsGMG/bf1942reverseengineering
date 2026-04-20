/*
 * Program: BF1942_r.exe
 * Function: FUN_00776246
 * Entry: 00776246
 * Naming: address-based
 */


void FUN_00776246(undefined4 *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (in_ECX,(char *)*param_1);
  *(undefined4 *)(in_ECX + 0x1c) = param_1[1];
  return;
}


