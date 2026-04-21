// Function: FUN_006d7950
// Address: 006d7950


void FUN_006d7950(int param_1,char param_2)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [20];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  iStack_c = 0x6d795f;
  piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  if (param_2 == '\0') {
    iStack_c = param_1;
    uStack_10 = 0x6d79f2;
    FUN_006d7560();
    iStack_c = param_1;
    uStack_10 = 0x6d79fa;
    FUN_006d7340();
  }
  else {
    iStack_c = 0x6d7970;
    FUN_006d6de0();
    if (piVar1 != (int *)0x0) {
      iStack_c = 0x6d797b;
      iStack_c = (**(code **)(*piVar1 + 0x44))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"defaultPlayerInputControlMap");
      FUN_004424f0();
    }
    if ((*(char *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2c) != '\0') &&
       (*(int **)(param_1 + 0x4c) != (int *)0x0)) {
      iStack_c = DAT_008de480;
      uStack_10 = 0x6d79bd;
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x4c) + 8))();
      if (piVar1 != (int *)0x0) {
        uStack_10 = 0x6d79cb;
        uStack_10 = (**(code **)(*piVar1 + 0x88))();
        uStack_14 = 0x6d79d7;
        uStack_10 = FUN_006ce660();
        uStack_14 = 0x6d79e3;
        FUN_006cecd0();
        return;
      }
    }
  }
  return;
}


