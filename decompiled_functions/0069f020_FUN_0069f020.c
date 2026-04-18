// Function: FUN_0069f020
// Address: 0069f020


undefined1 __fastcall FUN_0069f020(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(char *)(param_1 + 0x309) == '\0') {
    uStack_8 = 0;
    uStack_c = 0x69f075;
    FUN_00447e40();
  }
  else {
    uStack_8 = 1;
    uStack_c = 0x69f03a;
    FUN_00447e40();
    uStack_8 = 0x69f045;
    cVar1 = FUN_00444500();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x309) = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,"PB_ENABLE_ERROR");
      FUN_006a74f0();
      return 1;
    }
  }
  return 1;
}


