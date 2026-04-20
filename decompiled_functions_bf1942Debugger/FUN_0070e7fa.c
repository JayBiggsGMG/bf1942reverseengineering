/*
 * Program: BF1942_r.exe
 * Function: FUN_0070e7fa
 * Entry: 0070e7fa
 * Naming: address-based
 */


undefined4 FUN_0070e7fa(undefined4 param_1,int *param_2)

{
  FUN_0070e532(&param_2,&stack0x0000000c);
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return param_1;
}


