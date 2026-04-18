// Function: FUN_007ffa90
// Address: 007ffa90


void __fastcall FUN_007ffa90(undefined4 param_1,int *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_10;
  
  if (param_2 != (int *)0x0) {
    if (DAT_00a8ff90 == 0) {
      uStack_10 = 0x7ffaa9;
      FUN_007ff8f0();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    FUN_007fd810();
    uStack_18 = 0x7ffad5;
    (**(code **)(*param_2 + 0x44))();
  }
  uStack_10 = 0x7ffadf;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


