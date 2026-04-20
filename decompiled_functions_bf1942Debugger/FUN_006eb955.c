/*
 * Program: BF1942_r.exe
 * Function: FUN_006eb955
 * Entry: 006eb955
 * Naming: address-based
 */


bool FUN_006eb955(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = *(int *)(in_ECX + 0x50);
  uVar3 = FUN_006e9688(local_20,param_1);
  piVar4 = (int *)FUN_006eb598(&param_1,uVar3);
  iVar2 = *piVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return iVar2 != iVar1;
}


