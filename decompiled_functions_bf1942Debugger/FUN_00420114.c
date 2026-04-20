/*
 * Program: BF1942_r.exe
 * Function: FUN_00420114
 * Entry: 00420114
 * Naming: address-based
 */


undefined1 FUN_00420114(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined1 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  thunk_FUN_0048e74d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_3);
  uVar1 = thunk_FUN_0048f8de(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  thunk_FUN_0048d624();
  return uVar1;
}


