/*
 * Program: BF1942_r.exe
 * Function: FUN_006c6291
 * Entry: 006c6291
 * Naming: address-based
 */


int FUN_006c6291(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [36];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  uVar2 = FUN_006c4e6d(param_1,&local_c);
  piVar3 = (int *)FUN_006c5f18(local_14,uVar2);
  iVar1 = *piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return iVar1 + 0x28;
}


