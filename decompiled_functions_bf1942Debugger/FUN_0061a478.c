/*
 * Program: BF1942_r.exe
 * Function: FUN_0061a478
 * Entry: 0061a478
 * Naming: address-based
 */


int FUN_0061a478(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [92];
  undefined1 local_6c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [92];
  undefined1 local_c [8];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  uVar2 = FUN_006188bb(param_1,local_6c);
  piVar3 = (int *)FUN_00619fff(local_c,uVar2);
  iVar1 = *piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  return iVar1 + 0x18;
}


