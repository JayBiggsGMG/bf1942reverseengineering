/*
 * Program: BF1942_r.exe
 * Function: FUN_0062539c
 * Entry: 0062539c
 * Naming: address-based
 */


void FUN_0062539c(void)

{
  int in_ECX;
  
  thunk_FUN_004822c1();
  thunk_FUN_004822c1();
  *(undefined1 *)(in_ECX + 0x18) = 0;
  thunk_FUN_0042ff7c();
  *(undefined4 *)(in_ECX + 0x28) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2c),"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x48),"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 100),"");
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined1 *)(in_ECX + 0x8c) = 0;
  *(undefined1 *)(in_ECX + 0x8e) = 0;
  *(undefined1 *)(in_ECX + 0x8f) = 0;
  *(undefined1 *)(in_ECX + 0x8d) = 0;
  *(undefined1 *)(in_ECX + 0x90) = 0;
  return;
}


