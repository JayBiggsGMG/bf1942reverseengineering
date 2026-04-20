/*
 * Program: BF1942_r.exe
 * Function: FUN_006e538f
 * Entry: 006e538f
 * Naming: address-based
 */


undefined4 FUN_006e538f(undefined4 param_1)

{
  FUN_006e4d36(&stack0x00000008,&stack0x00000024);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return param_1;
}


