/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f77e
 * Entry: 0077f77e
 * Naming: address-based
 */


void FUN_0077f77e(int param_1,int param_2,int param_3)

{
  int in_ECX;
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [20];
  undefined4 uStack_14;
  int iStack_10;
  
  iStack_10 = param_1 + param_2 + param_3;
  if (iStack_10 < 0xd) {
    if (((param_1 < 1) || (param_2 < 1)) || (param_3 < 1)) {
      pcVar1 = "Error: Each value must be at least 1!";
    }
    else {
      if (((*(char *)(in_ECX + 0x828) == '\0') || (DAT_00d0a320 != '\0')) ||
         (*(char *)(*(int *)(DAT_00d07898 + 0xc) + 0x60) != '\0')) {
        uStack_14 = 0x77f7ff;
        FUN_008e4373();
        iStack_10 = param_3;
        *(undefined1 *)(in_ECX + 0x830) = 1;
        *(int *)(in_ECX + 0x7dc) = param_1;
        *(int *)(in_ECX + 0x7e0) = param_2;
        *(int *)(in_ECX + 0x7e4) = param_3;
        uStack_14 = 0x77f824;
        FUN_0077ef37();
        iStack_10 = param_2;
        uStack_14 = 0x77f82c;
        FUN_0077ee4a();
        iStack_10 = param_1;
        uStack_14 = 0x77f834;
        FUN_0077ed56();
        *(undefined1 *)(in_ECX + 0x830) = 0;
        return;
      }
      pcVar1 = "Error: You are using the old chat list style!";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,pcVar1);
  }
  else {
    FUN_00601cbf(abStack_28,"Error: Value to high! Total number of lines may not be higher than: %d"
                 ,0xc);
  }
  FUN_0077e8e5();
  return;
}


