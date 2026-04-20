/*
 * Program: BF1942_r.exe
 * Function: FUN_0066da8d
 * Entry: 0066da8d
 * Naming: address-based
 */


undefined4 FUN_0066da8d(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    if (DAT_00c56f84 == 0) {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    }
    else {
      this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (DAT_00c56f84 + 0x1c);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return 0;
}


