// Function: FUN_007304c0
// Address: 007304c0


void __thiscall FUN_007304c0(int param_1,int param_2)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  if (((*(int *)(param_1 + 8) != -1) && (-1 < param_2)) && (param_2 < *(int *)(param_1 + 8))) {
    uStack_10 = 0x7304e8;
    piVar1 = (int *)FUN_00720ce0();
    *piVar1 = param_2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    FUN_0044c430(param_2 + 1);
    uStack_10 = 0x73051c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 * 0x1c + *(int *)(param_1 + 0x90)),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


