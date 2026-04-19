// Function: FUN_0046ead0
// Address: 0046ead0


undefined1 __fastcall FUN_0046ead0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_EDI;
  undefined1 local_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4 [4];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,"dice.ref2.tool.");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  (**(code **)(*DAT_009a4f50 + 0x20))(local_1c,local_20);
  for (uVar3 = 0;
      (iVar2 = *(int *)(param_1 + 4), iVar2 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 8) - iVar2 >> 2))); uVar3 = uVar3 + 1) {
    iVar2 = (**(code **)(**(int **)(iVar2 + uVar3 * 4) + 0xc))();
    if (iVar2 == unaff_EDI) {
      uVar1 = *(undefined1 *)(uVar3 + *(int *)(param_1 + 0x14));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffdc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4);
      return uVar1;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffdc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4);
  return 0;
}


