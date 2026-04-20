/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf240
 * Entry: 004bf240
 * Naming: address-based
 */


int FUN_004bf240(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  char **local_1c [5];
  uint local_8;
  
  FUN_004bf1a4(local_20,param_1,param_2,param_3);
  if (local_8 < 0x10) {
    local_1c[0] = (char **)local_1c;
  }
  iVar1 = atoi((char *)local_1c[0]);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return iVar1;
}


