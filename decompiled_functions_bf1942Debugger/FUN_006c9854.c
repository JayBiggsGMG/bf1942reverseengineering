/*
 * Program: BF1942_r.exe
 * Function: FUN_006c9854
 * Entry: 006c9854
 * Naming: address-based
 */


int FUN_006c9854(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [40];
  undefined1 local_18 [12];
  undefined1 local_c [8];
  
  uVar2 = FUN_006c79b4(param_1,local_18);
  piVar3 = (int *)FUN_006c922c(local_c,uVar2);
  iVar1 = *piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return iVar1 + 0x28;
}


