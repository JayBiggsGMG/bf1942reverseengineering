/*
 * Program: BF1942_r.exe
 * Function: FUN_00688aa9
 * Entry: 00688aa9
 * Naming: address-based
 */


void FUN_00688aa9(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  if (param_1 != 0) {
    FUN_00687bb4();
    iVar1 = (**(code **)(*DAT_00c285d4 + 0x28))();
    local_8 = **(int **)(iVar1 + 4);
    local_c = iVar1;
    if ((int *)local_8 != *(int **)(iVar1 + 4)) {
      do {
        if (*(int *)(*(int *)(local_8 + 0x10) + 0x4c) == param_1) {
          FUN_00686c30();
          iVar1 = *DAT_00c54414;
          uVar2 = FUN_00686c58(&DAT_00c5441c,0,0,0,0,0);
          (**(code **)(iVar1 + 4))(uVar2);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
          iVar1 = local_c;
        }
        thunk_FUN_0042936f();
      } while (local_8 != *(int *)(iVar1 + 4));
    }
    FUN_00687328(0,0);
  }
  return;
}


