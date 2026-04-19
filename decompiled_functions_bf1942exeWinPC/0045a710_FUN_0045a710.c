// Function: FUN_0045a710
// Address: 0045a710


void __thiscall FUN_0045a710(int param_1)

{
  undefined4 *puVar1;
  undefined4 in_stack_0000001c;
  undefined4 *in_stack_00000024;
  uint in_stack_00000038;
  
  puVar1 = in_stack_00000024;
  if (in_stack_00000038 < 0x10) {
    puVar1 = &stack0x00000024;
  }
  FUN_0045a450();
  FUN_0045a4b0();
  if (param_1 == *(int *)(DAT_00973578 + 4)) {
    FUN_0045a540();
  }
  else {
    FUN_0045a290(puVar1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  return;
}


