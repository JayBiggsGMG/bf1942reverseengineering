/*
 * Program: BF1942_r.exe
 * Function: FUN_00773c96
 * Entry: 00773c96
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_00773c96(void)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x118),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xdc));
  *(undefined1 *)(in_ECX + 0x134) = *(undefined1 *)(in_ECX + 0xd0);
  *(undefined1 *)(in_ECX + 0x135) = *(undefined1 *)(in_ECX + 0xd1);
  *(undefined1 *)(in_ECX + 0x136) = *(undefined1 *)(in_ECX + 0xd2);
  *(undefined1 *)(in_ECX + 0x137) = *(undefined1 *)(in_ECX + 0xd3);
  *(undefined1 *)(in_ECX + 0x138) = *(undefined1 *)(in_ECX + 0xd4);
  *(undefined1 *)(in_ECX + 0x139) = *(undefined1 *)(in_ECX + 0xd5);
  *(undefined1 *)(in_ECX + 0x13a) = *(undefined1 *)(in_ECX + 0xd6);
  return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (in_ECX + 0x118);
}


