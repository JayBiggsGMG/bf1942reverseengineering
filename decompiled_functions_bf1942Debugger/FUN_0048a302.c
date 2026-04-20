/*
 * Program: BF1942_r.exe
 * Function: FUN_0048a302
 * Entry: 0048a302
 * Naming: address-based
 */


int FUN_0048a302(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [40];
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  
  local_14 = thunk_FUN_0047b237();
  local_10 = 0;
  uVar2 = thunk_FUN_004821ea(param_1,local_18);
  piVar3 = (int *)thunk_FUN_00489c13(local_c,uVar2);
  iVar1 = *piVar3;
  thunk_FUN_00480254();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  thunk_FUN_00480254();
  return iVar1 + 0x28;
}


