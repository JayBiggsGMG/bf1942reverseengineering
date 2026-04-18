// Function: FUN_0065e5e0
// Address: 0065e5e0


void __fastcall FUN_0065e5e0(undefined1 *param_1)

{
  FUN_0065e0f0();
  *param_1 = 0;
  if (*(int **)(param_1 + 0x174) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x174) + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x6c));
  FUN_0065e0a0();
  FUN_0040f3a0();
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


