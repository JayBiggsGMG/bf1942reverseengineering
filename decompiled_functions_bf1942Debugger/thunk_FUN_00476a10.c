/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00476a10
 * Entry: 0040164f
 * Naming: address-based
 */


void thunk_FUN_00476a10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  uVar1 = thunk_FUN_00428294();
  uVar1 = thunk_FUN_0046faab(param_1,uVar1,param_3);
  thunk_FUN_00475979(uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  return;
}


