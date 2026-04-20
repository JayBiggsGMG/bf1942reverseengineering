/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047fc0c
 * Entry: 004091f1
 * Naming: address-based
 */


undefined1 thunk_FUN_0047fc0c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  uVar2 = thunk_FUN_00428294();
  uVar2 = thunk_FUN_0046faab(param_1,uVar2,param_3);
  uVar1 = thunk_FUN_0047f4cd(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  return uVar1;
}


