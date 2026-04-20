/*
 * Program: BF1942_r.exe
 * Function: FUN_00819af9
 * Entry: 00819af9
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00819af9(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = **(int **)(in_ECX + 0x60);
  if ((int *)local_8 != *(int **)(in_ECX + 0x60)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(local_8 + 0xc));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_24,"\n");
      FUN_00818e3f();
    } while (local_8 != *(int *)(in_ECX + 0x60));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return param_1;
}


