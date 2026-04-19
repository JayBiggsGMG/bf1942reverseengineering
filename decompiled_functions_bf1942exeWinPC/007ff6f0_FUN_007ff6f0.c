// Function: FUN_007ff6f0
// Address: 007ff6f0


void __fastcall FUN_007ff6f0(undefined4 param_1,int *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_2 != (int *)0x0) {
    if (DAT_00a8ff88 == 0) {
      uStack_c = 0x7ff706;
      FUN_007ff5f0();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    FUN_007fd810();
    uStack_10 = 0x7ff731;
    (**(code **)(*param_2 + 0x28))();
  }
  uStack_c = 0x7ff73b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


