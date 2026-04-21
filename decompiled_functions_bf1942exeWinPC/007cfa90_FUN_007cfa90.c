// Function: FUN_007cfa90
// Address: 007cfa90


undefined4 FUN_007cfa90(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint in_stack_00000020;
  
  puVar1 = param_3;
  if (in_stack_00000020 < 0x10) {
    puVar1 = &param_3;
  }
  uVar2 = (**(code **)(*param_1 + 0x8c))(puVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_1);
  return uVar2;
}


