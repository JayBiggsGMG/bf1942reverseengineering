// Function: FUN_00470760
// Address: 00470760


void __thiscall
FUN_00470760(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x50);
  piVar1 = (int *)*piVar2;
  while (piVar1 != piVar2) {
    iVar3 = piVar1[0xb];
    if (iVar3 != 0) {
      FUN_00471260();
      FUN_0045bb60(iVar3);
    }
    FUN_0060bc70();
  }
  FUN_004705d0(*(undefined4 *)(*(int *)(param_1 + 0x50) + 4));
  *(int *)(*(int *)(param_1 + 0x50) + 4) = *(int *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(int *)(*(int *)(param_1 + 0x50) + 8) = *(int *)(param_1 + 0x50);
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x44) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0x44);
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar2 != piVar1) {
    while ((*(int *)(param_2 + 0x14) != 0 &&
           (iVar3 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(piVar2[2] + 4),param_2), iVar3 != 0))) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == piVar1) {
        return;
      }
    }
    (**(code **)(**(int **)(piVar2[2] + 0x24) + 0x14))();
  }
  return;
}


