// Function: FUN_00544b20
// Address: 00544b20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00544b20(void)

{
  float fVar1;
  float in_stack_00000020;
  float in_stack_00000024;
  
  FUN_0040f5d0(&stack0x00000004);
  fVar1 = (float)(int)in_stack_00000020;
  in_stack_00000020 = fVar1;
  FUN_0044d130(&stack0x00000020);
  in_stack_00000020 = fVar1;
  FUN_0044d130(&stack0x00000020);
  FUN_0044d130(&stack0x00000024);
  in_stack_00000024 = _DAT_008c53c8 / in_stack_00000024;
  FUN_0044d130(&stack0x00000024);
  FUN_0044d130(&stack0x00000028);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


