/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048a302
 * Entry: 00406055
 * Naming: address-based
 */


int thunk_FUN_0048a302(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [40];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [8];
  
  uStack_14 = thunk_FUN_0047b237();
  uStack_10 = 0;
  uVar2 = thunk_FUN_004821ea(param_1,auStack_18);
  piVar3 = (int *)thunk_FUN_00489c13(auStack_c,uVar2);
  iVar1 = *piVar3;
  thunk_FUN_00480254();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  thunk_FUN_00480254();
  return iVar1 + 0x28;
}


