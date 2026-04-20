/*
 * Program: BF1942_r.exe
 * Function: FUN_0041d531
 * Entry: 0041d531
 * Naming: address-based
 */


int FUN_0041d531(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [32];
  undefined4 local_10;
  undefined1 local_c [8];
  
  thunk_FUN_0041a578(param_1);
  local_10 = 0;
  piVar2 = (int *)thunk_FUN_0041d3e9(local_c,local_30);
  iVar1 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  return iVar1 + 0x2c;
}


