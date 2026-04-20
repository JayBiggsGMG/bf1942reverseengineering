/*
 * Program: BF1942_r.exe
 * Function: FUN_006e3f30
 * Entry: 006e3f30
 * Naming: address-based
 */


int FUN_006e3f30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [44];
  undefined1 local_1c [16];
  undefined1 local_c [8];
  
  FUN_006e2b30(0);
  uVar2 = FUN_006e3865(param_1,local_1c);
  piVar3 = (int *)FUN_006e3be6(local_c,uVar2);
  iVar1 = *piVar3;
  FUN_006e317a();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  FUN_006e317a();
  return iVar1 + 0x28;
}


