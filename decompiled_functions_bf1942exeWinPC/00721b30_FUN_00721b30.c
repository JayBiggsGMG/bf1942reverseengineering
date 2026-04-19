// Function: FUN_00721b30
// Address: 00721b30


undefined4 __fastcall FUN_00721b30(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar2;
  int *piVar3;
  int iStack_4;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  piVar3 = (int *)**(int **)(param_1 + 8);
  iStack_4 = param_1;
  if (piVar3 != *(int **)(param_1 + 8)) {
    do {
      if (*(int *)((int)piVar3 + 0x28) != 0) {
        iVar1 = *(int *)(*(int *)((int)piVar3 + 0x28) + 0x1c);
        if (iVar1 != 0) {
          FUN_00722700();
          FUN_0045bb60(iVar1);
        }
        this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                ((int)piVar3 + 0x28);
        if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
          FUN_0045bb60(this);
        }
      }
      piVar3 = (int *)FUN_00721470(&iStack_4,piVar3);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 8));
  }
  FUN_00721750(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 4));
  *(int *)(*(int *)(param_1 + 0x1c) + 4) = *(int *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(param_1 + 0x1c) + 8) = *(int *)(param_1 + 0x1c);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


