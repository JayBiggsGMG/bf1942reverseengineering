/*
 * Program: BF1942_r.exe
 * Function: FUN_0078bfe8
 * Entry: 0078bfe8
 * Naming: address-based
 */


undefined4 FUN_0078bfe8(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007731bb(*(undefined4 *)(in_ECX + 0x28));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xc),pbVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 1;
  if (*(int *)(in_ECX + 0x40) < 3) {
    *(undefined1 *)(in_ECX + 0x3c) = 1;
  }
  else {
    FUN_0078b907();
  }
  return 1;
}


