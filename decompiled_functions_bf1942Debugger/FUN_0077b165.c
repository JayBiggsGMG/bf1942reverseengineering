/*
 * Program: BF1942_r.exe
 * Function: FUN_0077b165
 * Entry: 0077b165
 * Naming: address-based
 */


undefined4 FUN_0077b165(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(DAT_00c059c0 + 4) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,(char *)&PTR_DAT_00af4dc4);
    FUN_004bdfde(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return 1;
}


