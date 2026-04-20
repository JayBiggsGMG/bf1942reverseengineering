/*
 * Program: BF1942_r.exe
 * Function: FUN_007a108d
 * Entry: 007a108d
 * Naming: address-based
 */


int FUN_007a108d(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [40];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined1 local_8;
  
  local_c = 0;
  local_8 = 0;
  uVar2 = FUN_0079cf74(param_1,&local_c);
  piVar3 = (int *)FUN_007a0dba(local_14,uVar2);
  iVar1 = *piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return iVar1 + 0x2c;
}


