/*
 * Program: BF1942_r.exe
 * Function: FUN_00520540
 * Entry: 00520540
 * Naming: address-based
 */


void FUN_00520540(void)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_c = 0x52054a;
  thunk_FUN_0042a2c5();
  *(undefined4 *)(in_ECX + 0x10) = 5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  thunk_FUN_00482078(*(undefined4 *)(in_ECX + 0x10));
  return;
}


