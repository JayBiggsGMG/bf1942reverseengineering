// Function: FUN_0072a1e0
// Address: 0072a1e0


void __thiscall FUN_0072a1e0(int param_1)

{
  int iVar1;
  undefined4 in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [24];
  undefined4 uStack_c;
  
  uStack_c = 0x72a1ef;
  iVar1 = (**(code **)(*DAT_00a89778 + 8))();
  if ((iVar1 != -1) && (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x14))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    iVar1 = FUN_00726310();
    if (iVar1 != -1) {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x28) + iVar1 * 4) = in_stack_00000020;
    }
  }
  uStack_c = 0x72a235;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


