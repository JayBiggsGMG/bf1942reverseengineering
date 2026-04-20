/*
 * Program: BF1942_r.exe
 * Function: FUN_00800529
 * Entry: 00800529
 * Naming: address-based
 */


undefined4 FUN_00800529(undefined4 param_1)

{
  FUN_007ffe08(&stack0x00000008,&stack0x0000000c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return param_1;
}


