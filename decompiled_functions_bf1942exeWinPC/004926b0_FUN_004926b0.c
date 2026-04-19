// Function: FUN_004926b0
// Address: 004926b0


void __fastcall FUN_004926b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  while (iVar3 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar2 = *(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 0xc);
      if (*(uint *)(param_1 + 8) <= uVar2) {
        uVar2 = uVar2 - *(uint *)(param_1 + 8);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (*(int *)(param_1 + 4) + uVar2 * 4));
      piVar1 = (int *)(param_1 + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    iVar3 = *(int *)(param_1 + 0x10);
  }
  for (iVar3 = *(int *)(param_1 + 8); iVar3 != 0; iVar3 = iVar3 + -1) {
    FUN_0045bb60(*(undefined4 *)(*(int *)(param_1 + 4) + -4 + iVar3 * 4));
  }
  FUN_0045bb60(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


