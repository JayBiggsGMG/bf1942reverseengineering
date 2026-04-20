/*
 * Program: BF1942_r.exe
 * Function: FUN_006cbce4
 * Entry: 006cbce4
 * Naming: address-based
 */


undefined4 FUN_006cbce4(char *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  FUN_006cb7c2(&param_1,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (param_1 == *(char **)(in_ECX + 0x14)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar1;
}


