/*
 * Program: BF1942_r.exe
 * Function: FUN_006c6a8f
 * Entry: 006c6a8f
 * Naming: address-based
 */


int FUN_006c6a8f(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [40];
  undefined1 local_18 [12];
  undefined1 local_c [8];
  
  local_18[0] = param_1._3_1_;
  FUN_006c5d35();
  uVar2 = FUN_006c64d5(param_1,local_18);
  piVar3 = (int *)FUN_006c6716(local_c,uVar2);
  iVar1 = *piVar3;
  FUN_006c6400();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  FUN_006c6400();
  return iVar1 + 0x28;
}


