/*
 * Program: BF1942_r.exe
 * Function: FUN_0077aa6c
 * Entry: 0077aa6c
 * Naming: address-based
 */


void FUN_0077aa6c(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int in_ECX;
  
  pbVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x34),"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x18),pbVar1);
  return;
}


