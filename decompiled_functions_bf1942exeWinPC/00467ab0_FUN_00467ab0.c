// Function: FUN_00467ab0
// Address: 00467ab0


void __thiscall FUN_00467ab0(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint in_stack_00000020;
  
  puVar1 = param_4;
  if (in_stack_00000020 < 0x10) {
    puVar1 = &param_4;
  }
  uVar2 = (**(code **)(*param_2 + 0x8c))(puVar1);
  *(undefined4 *)(param_1 + 0x8c) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_2);
  return;
}


