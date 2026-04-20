/*
 * Program: BF1942_r.exe
 * Function: FUN_007ac72f
 * Entry: 007ac72f
 * Naming: address-based
 */


void FUN_007ac72f(int param_1,char param_2)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [20];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  iStack_c = 0x7ac73e;
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (param_2 == '\0') {
    iStack_c = param_1;
    uStack_10 = 0x7ac7ca;
    FUN_007ac41d();
    iStack_c = param_1;
    uStack_10 = 0x7ac7d5;
    FUN_007ac281();
  }
  else {
    iStack_c = 0x7ac74e;
    FUN_007abe97();
    if (piVar1 != (int *)0x0) {
      iStack_c = 0x7ac759;
      iStack_c = (**(code **)(*piVar1 + 0x44))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"defaultPlayerInputControlMap");
      thunk_FUN_004710ab();
    }
    if ((*(char *)(*(int *)(DAT_00d07898 + 0xc) + 0x2c) != '\0') &&
       (*(int **)(param_1 + 0x4c) != (int *)0x0)) {
      iStack_c = 0xc4c4;
      uStack_10 = 0x7ac799;
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x4c) + 8))();
      if (piVar1 != (int *)0x0) {
        uStack_10 = 0x7ac7a7;
        uStack_10 = (**(code **)(*piVar1 + 0x88))();
        uStack_14 = 0x7ac7b3;
        uStack_10 = FUN_007a4053();
        uStack_14 = 0x7ac7bf;
        FUN_007a45b0();
      }
    }
  }
  return;
}


