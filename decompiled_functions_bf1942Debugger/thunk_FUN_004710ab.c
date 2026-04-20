/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004710ab
 * Entry: 0040ad85
 * Naming: address-based
 */


void thunk_FUN_004710ab(void)

{
  int in_ECX;
  undefined4 in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x220) != 0) {
    uStack_8 = in_stack_00000020;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    FUN_004fb824();
  }
  uStack_8 = 0x4710dc;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


