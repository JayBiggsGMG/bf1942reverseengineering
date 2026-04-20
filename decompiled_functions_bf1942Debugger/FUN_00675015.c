/*
 * Program: BF1942_r.exe
 * Function: FUN_00675015
 * Entry: 00675015
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_00675015(void)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = (**(code **)(*DAT_00c285d8 + 0x44))();
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 1) {
      return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    }
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
  }
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00687785(local_20,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xa4),pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (in_ECX + 0xa4);
}


