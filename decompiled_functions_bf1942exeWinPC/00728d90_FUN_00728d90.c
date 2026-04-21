// Function: FUN_00728d90
// Address: 00728d90


void FUN_00728d90(undefined4 param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [24];
  undefined4 uStack_8;
  
  if (DAT_00a89778 != (int *)0x0) {
    uStack_8 = 0x728da0;
    iVar1 = (**(code **)(*DAT_00a89778 + 8))();
    if (iVar1 != -1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000008);
      FUN_00727df0(param_1);
    }
  }
  uStack_8 = 0x728dd1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


