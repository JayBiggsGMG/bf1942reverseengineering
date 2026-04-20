/*
 * Program: BF1942_r.exe
 * Function: FUN_006c72a3
 * Entry: 006c72a3
 * Naming: address-based
 */


int FUN_006c72a3(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [40];
  undefined1 local_18 [12];
  undefined1 local_c [8];
  
  local_18[0] = param_1._3_1_;
  FUN_006c5d03();
  uVar2 = FUN_006c6ce9(param_1,local_18);
  piVar3 = (int *)FUN_006c6f2a(local_c,uVar2);
  iVar1 = *piVar3;
  FUN_006c6c14();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  FUN_006c6c14();
  return iVar1 + 0x28;
}


