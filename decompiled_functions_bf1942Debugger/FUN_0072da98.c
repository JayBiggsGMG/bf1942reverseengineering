/*
 * Program: BF1942_r.exe
 * Function: FUN_0072da98
 * Entry: 0072da98
 * Naming: address-based
 */


void FUN_0072da98(char *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_FUN_00b853b8;
  in_ECX[1] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  uVar1 = (**(code **)(*DAT_00c4d2a0 + 0xc))(local_20,3,2,0);
  FUN_00604d99(uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


