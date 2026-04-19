// Function: FUN_00467af0
// Address: 00467af0


void __thiscall FUN_00467af0(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_stack_00000020;
  
  puVar1 = param_4;
  if (in_stack_00000020 < 0x10) {
    puVar1 = &param_4;
  }
  uVar2 = (**(code **)(*param_2 + 0x8c))(puVar1);
  *(undefined4 *)(param_1 + 0x94) = uVar2;
  iVar3 = std::operator+(&stack0xffffffe0,
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)0x8d6214);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  uVar2 = (**(code **)(*param_2 + 0x8c))(iVar3);
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffdc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000000);
  return;
}


