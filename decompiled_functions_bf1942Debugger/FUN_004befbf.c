/*
 * Program: BF1942_r.exe
 * Function: FUN_004befbf
 * Entry: 004befbf
 * Naming: address-based
 */


undefined4 FUN_004befbf(undefined4 param_1)

{
  FUN_004beece(&stack0x00000008,&stack0x0000000c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return param_1;
}


