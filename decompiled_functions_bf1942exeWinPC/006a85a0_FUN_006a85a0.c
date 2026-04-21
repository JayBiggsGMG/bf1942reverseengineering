// Function: FUN_006a85a0
// Address: 006a85a0


void __thiscall FUN_006a85a0(int param_1,char param_2)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  int iStack_c;
  
  DAT_00a5f0b8 = 1;
  if (*(char *)(param_1 + 0x828) != param_2) {
    if (param_2 == '\0') {
      iStack_c = *(int *)(param_1 + 0x7e4) + *(int *)(param_1 + 0x7e0) + *(int *)(param_1 + 0x7dc);
      uStack_10 = 0x6a85fb;
      FUN_007cfc10();
      pcVar1 = "Switching to new chatlist style!";
    }
    else {
      iStack_c = *(int *)(param_1 + 0x82c);
      uStack_10 = 0x6a85cd;
      FUN_007cfc10();
      pcVar1 = "Switching to old chatlist style!";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,pcVar1);
    FUN_006a7d00();
    iStack_c = 0x6a8619;
    FUN_006a8080();
  }
  *(char *)(param_1 + 0x828) = param_2;
  if (DAT_0095f8d4 != 0) {
    iStack_c = 0x6a8636;
    FUN_006d6450();
  }
  DAT_00a5f0b8 = 0;
  return;
}


