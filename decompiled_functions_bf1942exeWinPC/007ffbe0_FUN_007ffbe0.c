// Function: FUN_007ffbe0
// Address: 007ffbe0


void __fastcall FUN_007ffbe0(undefined4 param_1,int *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_2 != (int *)0x0) {
    if (DAT_00a8ff94 == 0) {
      uStack_c = 0x7ffbf6;
      FUN_007ffaf0();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    FUN_007fd810();
    uStack_10 = 0x7ffc21;
    (**(code **)(*param_2 + 0x4c))();
  }
  uStack_c = 0x7ffc2b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


