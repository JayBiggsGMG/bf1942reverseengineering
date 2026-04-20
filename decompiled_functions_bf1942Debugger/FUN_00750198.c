/*
 * Program: BF1942_r.exe
 * Function: FUN_00750198
 * Entry: 00750198
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00750198(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  
  if ((_DAT_00d06320 & 1) == 0) {
    _DAT_00d06320 = _DAT_00d06320 | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00d06304,"");
    _atexit((_func_4879 *)&LAB_00aed603);
  }
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0075011f();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00d06304,pbVar1);
  FUN_0074ff6e();
  return &DAT_00d06304;
}


