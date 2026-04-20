/*
 * Program: BF1942_r.exe
 * Function: FUN_0066b97a
 * Entry: 0066b97a
 * Naming: address-based
 */


undefined4 FUN_0066b97a(void)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_006af5c9();
    thunk_FUN_0042d58e(local_24);
    local_8 = 0xffffffff;
    thunk_FUN_0048362f(&local_8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return 0;
}


