// Function: FUN_00638390
// Address: 00638390


undefined4 __thiscall
FUN_00638390(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x14),param_2);
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(int **)(param_1 + 0xc) = param_3;
  piVar1 = (int *)(**(code **)(*param_3 + 0xc))
                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(param_1 + 0x14),2,0,0);
  if (piVar1 != (int *)0x0) {
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    iVar2 = (**(code **)(*piVar1 + 8))(DAT_008fef48);
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x10))();
      }
      if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0xc))();
      }
      uVar3 = FUN_00638120();
      return uVar3;
    }
  }
  return 0;
}


