/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047fd50
 * Entry: 004016a4
 * Naming: address-based
 */


undefined4 thunk_FUN_0047fd50(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  undefined1 auStack_8 [4];
  
  thunk_FUN_00417eca(abStack_40);
  FUN_00601e66();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  iVar1 = *(int *)(in_ECX + 0x71c);
  piVar2 = (int *)thunk_FUN_0047e1da(auStack_8,abStack_24);
  if (*piVar2 == iVar1) {
    uVar3 = *(undefined4 *)(in_ECX + 0x714);
  }
  else {
    uVar3 = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  return uVar3;
}


