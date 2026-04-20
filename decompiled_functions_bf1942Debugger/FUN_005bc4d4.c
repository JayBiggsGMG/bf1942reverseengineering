/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc4d4
 * Entry: 005bc4d4
 * Naming: address-based
 */


void FUN_005bc4d4(void)

{
  float fVar1;
  float in_stack_00000020;
  float in_stack_00000024;
  
  thunk_FUN_0042d58e(&stack0x00000004);
  fVar1 = (float)(int)in_stack_00000020;
  in_stack_00000020 = fVar1;
  thunk_FUN_00483824(&stack0x00000020);
  in_stack_00000020 = fVar1;
  thunk_FUN_00483824(&stack0x00000020);
  thunk_FUN_00483824(&stack0x00000024);
  in_stack_00000024 = 1.0 / in_stack_00000024;
  thunk_FUN_00483824(&stack0x00000024);
  thunk_FUN_00483824(&stack0x00000028);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


