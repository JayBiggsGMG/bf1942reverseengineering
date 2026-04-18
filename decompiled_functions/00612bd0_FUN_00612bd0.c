// Function: FUN_00612bd0
// Address: 00612bd0


void __thiscall FUN_00612bd0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_3) {
    iVar1 = param_3 + 8;
    puVar2 = (undefined4 *)(param_4 + 8);
    do {
      *(undefined4 *)(param_4 + -0x38) = *(undefined4 *)(param_3 + -0x38);
      puVar2[-0xf] = *(undefined4 *)(iVar1 + -0x3c);
      param_3 = param_3 + -0x38;
      param_4 = param_4 + -0x38;
      puVar2[-0xe] = *(undefined4 *)(iVar1 + -0x38);
      puVar2[-0xd] = *(undefined4 *)(iVar1 + -0x34);
      puVar2[-0xc] = *(undefined4 *)(iVar1 + -0x30);
      puVar2[-0xb] = *(undefined4 *)(iVar1 + -0x2c);
      puVar2[-10] = *(undefined4 *)(iVar1 + -0x28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (puVar2 + -9),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar1 + -0x24));
      iVar1 = iVar1 + -0x38;
      puVar2 = puVar2 + -0xe;
    } while (param_3 != param_2);
    *param_1 = param_4;
    return;
  }
  *param_1 = param_4;
  return;
}


