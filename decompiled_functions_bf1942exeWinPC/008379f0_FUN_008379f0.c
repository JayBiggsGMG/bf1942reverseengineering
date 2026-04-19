// Function: FUN_008379f0
// Address: 008379f0


void __thiscall FUN_008379f0(int param_1,int *param_2)

{
  int iVar1;
  char *pcStack_34;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  pcStack_34 = (char *)0x837a0e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
            (local_1c,4);
  iVar1 = *param_2;
  uVar2 = 4;
  pcStack_34 = (char *)0x837a20;
  pcStack_34 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_1c);
  (**(code **)(iVar1 + 4))();
  (**(code **)(*param_2 + 4))(&stack0xffffffd8,4);
  (**(code **)(*param_2 + 4))(param_1 + 8,uVar2);
  *(undefined2 *)(param_1 + 0x18) = 0x12;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pcStack_34);
  return;
}


