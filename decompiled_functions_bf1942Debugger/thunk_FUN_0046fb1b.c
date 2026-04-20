/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046fb1b
 * Entry: 00407c0c
 * Naming: address-based
 */


void thunk_FUN_0046fb1b(undefined1 param_1)

{
  int in_ECX;
  undefined4 in_stack_00000024;
  undefined1 in_stack_00000028;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 100),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  *(undefined1 *)(in_ECX + 0x59) = param_1;
  *(undefined4 *)(in_ECX + 0x5c) = in_stack_00000024;
  *(undefined1 *)(in_ECX + 0x60) = in_stack_00000028;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


