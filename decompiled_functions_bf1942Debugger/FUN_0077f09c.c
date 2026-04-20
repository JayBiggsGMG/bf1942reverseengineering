/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f09c
 * Entry: 0077f09c
 * Naming: address-based
 */


void FUN_0077f09c(char param_1)

{
  int in_ECX;
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  int iStack_c;
  
  DAT_00d0a320 = 1;
  if (*(char *)(in_ECX + 0x828) != param_1) {
    if (param_1 == '\0') {
      iStack_c = *(int *)(in_ECX + 0x7e4) + *(int *)(in_ECX + 0x7e0) + *(int *)(in_ECX + 0x7dc);
      uStack_10 = 0x77f0ec;
      FUN_008e4373();
      pcVar1 = "Switching to new chatlist style!";
    }
    else {
      iStack_c = *(int *)(in_ECX + 0x82c);
      uStack_10 = 0x77f0c8;
      FUN_008e4373();
      pcVar1 = "Switching to old chatlist style!";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,pcVar1);
    FUN_0077e8e5();
    iStack_c = 0x77f10a;
    FUN_0077ec3d();
  }
  *(char *)(in_ECX + 0x828) = param_1;
  if (DAT_00c06104 != 0) {
    iStack_c = 0x77f126;
    FUN_007ab7f3();
  }
  DAT_00d0a320 = 0;
  return;
}


