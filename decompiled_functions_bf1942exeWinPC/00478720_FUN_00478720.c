// Function: FUN_00478720
// Address: 00478720


void __thiscall
FUN_00478720(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x1c) != 2) || (*(int *)(param_1 + 0x34) == 0)) {
    *(undefined1 *)(param_1 + 0x10) = 1;
    iVar1 = FUN_00470370(param_2,param_3);
    if (iVar1 != 0) {
      FUN_004711d0(1,&DAT_008c38e0,&DAT_008d78e4);
    }
    uVar2 = FUN_00478280(param_4);
    iVar1 = FUN_00480740(param_3,1,uVar2);
    if (iVar1 == 4) {
      *(undefined4 *)(param_1 + 0x1c) = 3;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x3c),param_2);
      *(undefined4 *)(param_1 + 0x58) = param_3;
      *(undefined4 *)(param_1 + 0x5c) = param_4;
      FUN_0047ff80();
      return;
    }
    if (*(int *)(param_1 + 0x1c) == 3) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return;
}


