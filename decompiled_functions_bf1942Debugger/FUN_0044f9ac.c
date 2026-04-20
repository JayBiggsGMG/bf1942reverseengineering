/*
 * Program: BF1942_r.exe
 * Function: FUN_0044f9ac
 * Entry: 0044f9ac
 * Naming: address-based
 */


undefined4 FUN_0044f9ac(void)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c,"");
    thunk_FUN_0048618a();
  }
  return 0;
}


