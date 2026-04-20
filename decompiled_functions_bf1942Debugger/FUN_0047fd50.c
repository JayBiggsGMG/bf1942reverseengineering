/*
 * Program: BF1942_r.exe
 * Function: FUN_0047fd50
 * Entry: 0047fd50
 * Naming: address-based
 */


undefined4 FUN_0047fd50(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  thunk_FUN_00417eca(local_40);
  FUN_00601e66();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  iVar1 = *(int *)(in_ECX + 0x71c);
  piVar2 = (int *)thunk_FUN_0047e1da(local_8,local_24);
  if (*piVar2 == iVar1) {
    uVar3 = *(undefined4 *)(in_ECX + 0x714);
  }
  else {
    uVar3 = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return uVar3;
}


