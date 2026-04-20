/*
 * Program: BF1942_r.exe
 * Function: FUN_00688b4b
 * Entry: 00688b4b
 * Naming: address-based
 */


void FUN_00688b4b(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_8;
  
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x28))();
  local_8 = **(int **)(iVar1 + 4);
  local_10 = iVar1;
  if ((int *)local_8 != *(int **)(iVar1 + 4)) {
    do {
      if ((*(int *)(*(int *)(local_8 + 0x10) + 0x4c) != 0) &&
         (iVar2 = thunk_FUN_00420276(), *(int *)(iVar2 + 0x50) != 0)) {
        FUN_00686c30();
        iVar1 = *DAT_00c54414;
        uVar3 = FUN_00686c58(&DAT_00c5441c,0,0,0,0,0);
        (**(code **)(iVar1 + 4))(uVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        iVar1 = local_10;
      }
      thunk_FUN_0042936f();
    } while (local_8 != *(int *)(iVar1 + 4));
  }
  FUN_00687328(0,0);
  return;
}


