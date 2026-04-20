/*
 * Program: BF1942_r.exe
 * Function: FUN_005eac7c
 * Entry: 005eac7c
 * Naming: address-based
 */


int FUN_005eac7c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [8];
  
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  uVar2 = FUN_005665bf(param_1,uVar2);
  piVar3 = (int *)FUN_0056766a(local_c,uVar2);
  iVar1 = *piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  return iVar1 + 0x10;
}


