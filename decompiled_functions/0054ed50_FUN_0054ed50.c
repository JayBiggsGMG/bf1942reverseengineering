// Function: FUN_0054ed50
// Address: 0054ed50


void __fastcall FUN_0054ed50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_009c9658 + 0x10))(0x48);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00611c90(unaff_retaddr,&stack0xfffffffb,0);
  }
  *(undefined4 *)(param_1 + 0x24c) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x260),unaff_retaddr);
  if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
    iVar1 = *(int *)(param_1 + 0x24c);
    if (iVar1 != 0) {
      FUN_00612200();
      (**(code **)(*DAT_009c9658 + 0x18))(iVar1);
    }
    *(undefined4 *)(param_1 + 0x24c) = 0;
  }
  return;
}


