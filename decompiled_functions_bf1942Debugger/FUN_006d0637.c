/*
 * Program: BF1942_r.exe
 * Function: FUN_006d0637
 * Entry: 006d0637
 * Naming: address-based
 */


undefined4 FUN_006d0637(undefined4 param_1)

{
  FUN_006d00dc(&stack0x00000008,&stack0x00000024);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  FUN_006cfcf6();
  return param_1;
}


