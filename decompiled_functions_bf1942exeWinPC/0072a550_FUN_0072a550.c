// Function: FUN_0072a550
// Address: 0072a550


void __fastcall FUN_0072a550(int param_1)

{
  int iVar1;
  int iStack_4;
  
  iStack_4 = param_1;
  iVar1 = (**(code **)(*DAT_00a89778 + 8))();
  if (iVar1 != -1) {
    FUN_007230f0(&iStack_4,&stack0x00000004);
    if (iStack_4 != *(int *)(param_1 + 0x14)) {
      *(int *)(param_1 + 0x1c) = iStack_4;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


