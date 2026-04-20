/*
 * Program: BF1942_r.exe
 * Function: FUN_0067bafa
 * Entry: 0067bafa
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_0067bafa(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    pbVar1 = local_20;
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_006b4568(pbVar1);
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_006b4827(pbVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xa4),pbVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0xa4);
  }
  return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
}


