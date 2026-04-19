// Function: FUN_00837960
// Address: 00837960


void FUN_00837960(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uStack_50;
  char *pcStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  pcStack_4c = (char *)0x83797b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
            (local_1c,4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  pcStack_4c = (char *)0x837991;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
            (local_38,4);
  iVar1 = *param_1;
  pcStack_4c = (char *)0x8379a3;
  pcStack_4c = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_1c);
  uStack_50 = 0x8379a9;
  (**(code **)(iVar1 + 4))();
  uStack_50 = 4;
  (**(code **)(*param_1 + 4))(&stack0xffffffbc);
  iVar1 = *param_1;
  uVar3 = 4;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0xffffffb8);
  (**(code **)(iVar1 + 4))(pcVar2,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
  return;
}


