/*
 * Program: BF1942_r.exe
 * Function: FUN_005205c8
 * Entry: 005205c8
 * Naming: address-based
 */


void FUN_005205c8(void)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [24];
  undefined4 uStack_8;
  
  uStack_8 = 0x5205d0;
  thunk_FUN_0042d3e9();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  thunk_FUN_00482078(*(undefined4 *)(in_ECX + 0x10));
  return;
}


