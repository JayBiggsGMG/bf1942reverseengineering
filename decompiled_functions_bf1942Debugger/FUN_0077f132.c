/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f132
 * Entry: 0077f132
 * Naming: address-based
 */


void FUN_0077f132(int param_1)

{
  int in_ECX;
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  int iStack_c;
  
  if (param_1 < 0xd) {
    if (param_1 < 1) {
      pcVar1 = "Error: Value has to be at least 1!";
    }
    else {
      if (param_1 == *(int *)(in_ECX + 0x82c)) {
        return;
      }
      if (*(char *)(in_ECX + 0x828) != '\0') {
        iStack_c = 0x77f198;
        FUN_0077ec3d();
        iStack_c = param_1;
        *(int *)(in_ECX + 0x82c) = param_1;
        uStack_10 = 0x77f1aa;
        FUN_008e4373();
        if (DAT_00c06104 == 0) {
          return;
        }
        iStack_c = 0x77f1c0;
        FUN_007ab7f3();
        return;
      }
      pcVar1 = "Error: You are using the new chat list style! Please swicth first!";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,pcVar1);
  }
  else {
    FUN_00601cbf(abStack_24,"Error: Value to high! Total number of lines may not be higher than: %d"
                 ,0xc);
  }
  FUN_0077e8e5();
  return;
}


