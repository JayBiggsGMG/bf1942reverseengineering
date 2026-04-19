// Function: FUN_007fb1c0
// Address: 007fb1c0


undefined4 __fastcall FUN_007fb1c0(undefined4 param_1,int *param_2)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))();
    DAT_00a8fb2c = param_2;
    cVar1 = FUN_007fa300();
    if (cVar1 != '\0') {
      cVar1 = FUN_007f9f60();
      while (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
        FUN_007f9ed0();
        FUN_007fb150();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
        cVar1 = FUN_007f9f60();
      }
      FUN_007f9db0();
      FUN_007fb040();
      return 1;
    }
  }
  return 0;
}


