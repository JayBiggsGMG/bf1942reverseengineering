/*
 * Program: BF1942_r.exe
 * Function: FUN_006ec3d6
 * Entry: 006ec3d6
 * Naming: address-based
 */


int FUN_006ec3d6(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [52];
  undefined1 local_24 [24];
  undefined1 local_c [8];
  
  uVar2 = FUN_006e9b2b(param_1,local_24);
  piVar3 = (int *)FUN_006ebe3b(local_c,uVar2);
  iVar1 = *piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  return iVar1 + 0x28;
}


