// Function: FUN_005f7810
// Address: 005f7810


void __thiscall
FUN_005f7810(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_005f7650(param_2);
  if (iVar1 < 1) {
    iVar1 = 0;
    piVar2 = (int *)(param_1 + 0x18);
    while (*piVar2 != 0) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 8;
      if (0x7f < iVar1) {
        return;
      }
    }
    param_1 = param_1 + iVar1 * 0x20;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 4),param_2);
    *(undefined1 *)(param_1 + 0x20) = 0;
    if (((-1 < iVar1) && (iVar1 < 0x80)) && (*(int *)(param_1 + 0x18) != 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_009bfcf0,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 4));
      DAT_0095970c = iVar1;
    }
  }
  return;
}


