/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00429936
 * Entry: 00401ccb
 * Naming: address-based
 */


undefined4 thunk_FUN_00429936(undefined4 param_1)

{
  thunk_FUN_00428ddc(&stack0x00000008,&stack0x0000000c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return param_1;
}


