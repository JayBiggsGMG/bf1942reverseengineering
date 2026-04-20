/*
 * Program: BF1942_r.exe
 * Function: FUN_0080054a
 * Entry: 0080054a
 * Naming: address-based
 */


undefined4 FUN_0080054a(undefined4 param_1)

{
  FUN_007ffe2f(&stack0x00000008,&stack0x00000024);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000028);
  return param_1;
}


