// Function: FUN_0072b8d0
// Address: 0072b8d0


void FUN_0072b8d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_0000003c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [12];
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined1 *puStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  iVar1 = FUN_0072b380();
  if (iVar1 != 0) {
    puStack_8 = &stack0x00000004;
    uStack_c = 0x72b900;
    iVar2 = (**(code **)(*DAT_00a89778 + 0x4c))();
    if (iVar2 != -1) {
      uStack_c = in_stack_0000003c;
      uStack_14 = 0x72b917;
      iStack_10 = iVar2;
      puStack_8 = (undefined1 *)iVar1;
      (**(code **)(*DAT_00a78610 + 0x14))();
    }
  }
  puStack_8 = (undefined1 *)0x72b921;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  puStack_8 = (undefined1 *)0x72b92b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  return;
}


