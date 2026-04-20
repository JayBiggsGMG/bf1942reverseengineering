/*
 * Program: BF1942_r.exe
 * Function: FUN_006a853e
 * Entry: 006a853e
 * Naming: address-based
 */


int FUN_006a853e(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [36];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar2 = FUN_006a62d3(param_1,local_c);
  piVar3 = (int *)FUN_006a7d25(local_14,uVar2);
  iVar1 = *piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return iVar1 + 0x28;
}


