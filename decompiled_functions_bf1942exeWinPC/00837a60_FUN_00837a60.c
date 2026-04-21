// Function: FUN_00837a60
// Address: 00837a60


void __thiscall FUN_00837a60(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcStack_34;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  pcStack_34 = (char *)0x837a7e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
            (local_1c,4);
  iVar1 = *param_2;
  uVar3 = 4;
  pcStack_34 = (char *)0x837a90;
  pcStack_34 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_1c);
  (**(code **)(iVar1 + 4))();
  (**(code **)(*param_2 + 4))(&stack0xffffffd8,4);
  uVar2 = FUN_0045baf0(uVar3);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  uVar2 = (**(code **)(*param_2 + 4))(uVar2,uVar3);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pcStack_34);
  return;
}


