/*
 * Program: BF1942_r.exe
 * Function: FUN_005c61d5
 * Entry: 005c61d5
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_005c61d5(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int *piVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  piVar1 = (int *)thunk_FUN_0042b894(local_8,&stack0x00000008);
  if (*piVar1 != *(int *)(in_ECX + 0x280)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(*piVar1 + 0x10));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return param_1;
}


