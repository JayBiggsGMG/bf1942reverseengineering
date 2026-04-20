/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00477adb
 * Entry: 00406492
 * Naming: address-based
 */


undefined4 thunk_FUN_00477adb(undefined4 param_1)

{
  thunk_FUN_00474665(&stack0x00000008,&stack0x00000024);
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


