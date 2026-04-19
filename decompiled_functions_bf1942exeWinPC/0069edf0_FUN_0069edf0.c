// Function: FUN_0069edf0
// Address: 0069edf0


void __thiscall FUN_0069edf0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 in_stack_00000018;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4 [4];
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = **(int **)(param_1 + 0x294);
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  (**(code **)(iVar2 + 0x54))(uVar1,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffdc,abStack_4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x278),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffdc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffdc);
  *(undefined4 *)(param_1 + 0x298) = in_stack_00000018;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4);
  return;
}


