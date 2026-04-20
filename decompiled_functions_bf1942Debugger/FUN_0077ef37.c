/*
 * Program: BF1942_r.exe
 * Function: FUN_0077ef37
 * Entry: 0077ef37
 * Naming: address-based
 */


void FUN_0077ef37(int param_1)

{
  int in_ECX;
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  int iStack_14;
  
  if (((*(char *)(in_ECX + 0x828) == '\0') || (DAT_00d0a320 != '\0')) ||
     (*(char *)(*(int *)(DAT_00d07898 + 0xc) + 0x60) != '\0')) {
    if (0 < param_1) {
      if (*(int *)(in_ECX + 0x7dc) + *(int *)(in_ECX + 0x7e0) + param_1 < 0xd) {
        if ((param_1 == *(int *)(in_ECX + 0x7e4)) && (*(char *)(in_ECX + 0x830) == '\0')) {
          return;
        }
        iStack_14 = 0x77efce;
        FUN_0077ec3d();
        iStack_14 = *(int *)(in_ECX + 0x7dc) + *(int *)(in_ECX + 0x7e0) + param_1;
        *(int *)(in_ECX + 0x7e4) = param_1;
        *(int *)(in_ECX + 0x808) = param_1;
        uStack_18 = 0x77eff1;
        FUN_008e4373();
        if (DAT_00c06104 == 0) {
          return;
        }
        iStack_14 = 0x77f006;
        FUN_007ab7f3();
        return;
      }
      FUN_00601cbf(abStack_2c,
                   "Error: Value to high! Total number of lines may not be higher than: %d",0xc);
      goto LAB_0077efab;
    }
    pcVar1 = "Error: Value must be at least 1!";
  }
  else {
    pcVar1 = "Error: You are using the old chat list style!";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,pcVar1);
LAB_0077efab:
  FUN_0077e8e5();
  return;
}


