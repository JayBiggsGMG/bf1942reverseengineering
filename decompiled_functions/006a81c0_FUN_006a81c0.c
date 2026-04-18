// Function: FUN_006a81c0
// Address: 006a81c0


void __thiscall FUN_006a81c0(int param_1,int param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  int iStack_c;
  
  if (((*(char *)(param_1 + 0x828) != '\0') && (DAT_00a5f0b8 == '\0')) &&
     (*(char *)(*(int *)(DAT_00a5c630 + 0xc) + 0x60) == '\0')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,"Error: You are using the old chat list style!");
    FUN_006a7d00();
    return;
  }
  if (param_2 < 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,"Error: Value must be at least 1!");
    FUN_006a7d00();
    return;
  }
  if (0xc < *(int *)(param_1 + 0x7e0) + *(int *)(param_1 + 0x7e4) + param_2) {
    FUN_00580eb0(abStack_24,"Error: Value to high! Total number of lines may not be higher than: %d"
                 ,0xc);
    FUN_006a7d00();
    return;
  }
  if ((param_2 != *(int *)(param_1 + 0x7dc)) || (*(char *)(param_1 + 0x830) != '\0')) {
    iStack_c = 0x6a8274;
    FUN_006a8080();
    iVar1 = *(int *)(param_1 + 0x7f8) + 1 + *(int *)(param_1 + 0x7e0);
    *(int *)(param_1 + 0x7f4) = iVar1;
    *(int *)(param_1 + 0x49c) = iVar1 * 0xe + 0x11;
    iStack_c = *(int *)(param_1 + 0x7e4) + *(int *)(param_1 + 0x7e0) + param_2;
    *(int *)(param_1 + 0x7dc) = param_2;
    *(int *)(param_1 + 0x800) = param_2;
    uStack_10 = 0x6a82b8;
    FUN_007cfc10();
    if (DAT_0095f8d4 != 0) {
      iStack_c = 0x6a82cf;
      FUN_006d6450();
    }
  }
  return;
}


