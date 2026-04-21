// Function: FUN_007ff890
// Address: 007ff890


void __fastcall FUN_007ff890(undefined4 param_1,int *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_10;
  
  if (param_2 != (int *)0x0) {
    if (DAT_00a8ff8c == 0) {
      uStack_10 = 0x7ff8a9;
      FUN_007ff740();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    FUN_007fd810();
    uStack_18 = 0x7ff8d5;
    (**(code **)(*param_2 + 0x48))();
  }
  uStack_10 = 0x7ff8df;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


