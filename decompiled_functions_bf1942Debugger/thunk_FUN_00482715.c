/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00482715
 * Entry: 00405d8f
 * Naming: address-based
 */


void thunk_FUN_00482715(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  thunk_FUN_0042d3e9();
  pbVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator=(in_ECX + 0x8c,"");
  pbVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator=(in_ECX + 0x70,pbVar1);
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


