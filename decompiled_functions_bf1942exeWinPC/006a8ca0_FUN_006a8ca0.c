// Function: FUN_006a8ca0
// Address: 006a8ca0


void __thiscall FUN_006a8ca0(int param_1,int param_2,int param_3,int param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  int iStack_14;
  
  iStack_14 = param_2 + param_3 + param_4;
  if (0xc < iStack_14) {
    FUN_00580eb0(abStack_2c,"Error: Value to high! Total number of lines may not be higher than: %d"
                 ,0xc);
    FUN_006a7d00();
    return;
  }
  if (((0 < param_2) && (0 < param_3)) && (0 < param_4)) {
    if (((*(char *)(param_1 + 0x828) != '\0') && (DAT_00a5f0b8 == '\0')) &&
       (*(char *)(*(int *)(DAT_00a5c630 + 0xc) + 0x60) == '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,"Error: You are using the old chat list style!");
      FUN_006a7d00();
      return;
    }
    uStack_18 = 0x6a8d48;
    FUN_007cfc10();
    iStack_14 = param_4;
    *(undefined1 *)(param_1 + 0x830) = 1;
    *(int *)(param_1 + 0x7dc) = param_2;
    *(int *)(param_1 + 0x7e0) = param_3;
    *(int *)(param_1 + 0x7e4) = param_4;
    uStack_18 = 0x6a8d69;
    FUN_006a83f0();
    iStack_14 = param_3;
    uStack_18 = 0x6a8d71;
    FUN_006a82e0();
    iStack_14 = param_2;
    uStack_18 = 0x6a8d79;
    FUN_006a81c0();
    *(undefined1 *)(param_1 + 0x830) = 0;
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"Error: Each value must be at least 1!");
  FUN_006a7d00();
  return;
}


