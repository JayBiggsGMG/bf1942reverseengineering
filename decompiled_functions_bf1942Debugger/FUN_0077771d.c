/*
 * Program: BF1942_r.exe
 * Function: FUN_0077771d
 * Entry: 0077771d
 * Naming: address-based
 */


undefined4 FUN_0077771d(void)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(DAT_00c059c0 + 4) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"gamespy")
    ;
    FUN_004bdfde(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *(undefined1 *)(in_ECX + 0x29c) = 0;
  FUN_00773d08();
  FUN_00777427();
  return 1;
}


