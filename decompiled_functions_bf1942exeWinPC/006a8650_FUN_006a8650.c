// Function: FUN_006a8650
// Address: 006a8650


void __thiscall FUN_006a8650(int param_1,int param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  int iStack_c;
  
  if (0xc < param_2) {
    FUN_00580eb0(abStack_24,"Error: Value to high! Total number of lines may not be higher than: %d"
                 ,0xc);
    FUN_006a7d00();
    return;
  }
  if (param_2 < 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,"Error: Value has to be at least 1!");
    FUN_006a7d00();
    return;
  }
  if (param_2 != *(int *)(param_1 + 0x82c)) {
    if (*(char *)(param_1 + 0x828) == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"Error: You are using the new chat list style! Please swicth first!");
      FUN_006a7d00();
      return;
    }
    iStack_c = 0x6a86d4;
    FUN_006a8080();
    iStack_c = param_2;
    *(int *)(param_1 + 0x82c) = param_2;
    uStack_10 = 0x6a86e6;
    FUN_007cfc10();
    if (DAT_0095f8d4 != 0) {
      iStack_c = 0x6a86fd;
      FUN_006d6450();
    }
  }
  return;
}


