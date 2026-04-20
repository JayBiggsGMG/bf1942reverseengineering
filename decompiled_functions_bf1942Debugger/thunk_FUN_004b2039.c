/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b2039
 * Entry: 0040492b
 * Naming: address-based
 */


undefined1 thunk_FUN_004b2039(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined1 uVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int iStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"dice.ref2.tool.");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (abStack_24,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  (**(code **)(*DAT_00c4ff20 + 0x20))(abStack_24,&iStack_8);
  uVar4 = 0;
  iVar1 = thunk_FUN_004b1862();
  if (iVar1 != 0) {
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + uVar4 * 4) + 0xc))();
      if (iVar1 == iStack_8) {
        uVar3 = *(undefined1 *)(uVar4 + *(int *)(in_ECX + 0x14));
        goto LAB_004b209d;
      }
      uVar4 = uVar4 + 1;
      uVar2 = thunk_FUN_004b1862();
    } while (uVar4 < uVar2);
  }
  uVar3 = 0;
LAB_004b209d:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar3;
}


