/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046fb5a
 * Entry: 00405c5e
 * Naming: address-based
 */


void thunk_FUN_0046fb5a(void)

{
  int in_ECX;
  undefined1 in_stack_00000020;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x84),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  *(undefined1 *)(in_ECX + 0x80) = 1;
  *(undefined1 *)(in_ECX + 0x81) = in_stack_00000020;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


