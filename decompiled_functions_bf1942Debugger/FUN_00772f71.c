/*
 * Program: BF1942_r.exe
 * Function: FUN_00772f71
 * Entry: 00772f71
 * Naming: address-based
 */


void FUN_00772f71(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  pbVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator=(in_ECX + 0x70,"");
  pbVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator=(in_ECX + 0x54,pbVar1);
  pbVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator=(in_ECX + 0x38,pbVar1);
  pbVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator=(in_ECX + 0x1c,pbVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,pbVar1);
  return;
}


