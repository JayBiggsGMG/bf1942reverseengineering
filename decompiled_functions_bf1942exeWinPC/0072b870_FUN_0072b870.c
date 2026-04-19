// Function: FUN_0072b870
// Address: 0072b870


void FUN_0072b870(void)

{
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [16];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 *puStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  iVar1 = FUN_0072b380();
  if (iVar1 != 0) {
    puStack_8 = &stack0x00000004;
    iStack_c = 0x72b8a0;
    iVar2 = (**(code **)(*DAT_00a89778 + 0x4c))();
    if (iVar2 != -1) {
      uStack_10 = 0x72b8b2;
      iStack_c = iVar2;
      puStack_8 = (undefined1 *)iVar1;
      (**(code **)(*DAT_00a78610 + 0x18))();
    }
  }
  puStack_8 = (undefined1 *)0x72b8bc;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  puStack_8 = (undefined1 *)0x72b8c6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  return;
}


