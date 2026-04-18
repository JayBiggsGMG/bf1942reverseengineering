// Function: FUN_006d6b70
// Address: 006d6b70


void FUN_006d6b70(undefined4 param_1)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               param_1;
  uStack_2c = 0x6d6b85;
  uVar1 = FUN_006ce660();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6d6b91;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  pbStack_28 = local_1c;
  uStack_2c = param_1;
  uStack_30 = 0x6d6ba2;
  FUN_006ce8b0();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x23;
  uStack_2c = 0;
  uStack_34 = 0x6d6bb2;
  uStack_30 = uVar1;
  FUN_006cfa40();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x24;
  uStack_2c = 1;
  uStack_34 = 0x6d6bc2;
  uStack_30 = uVar1;
  FUN_006cfa40();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x3e;
  uStack_2c = 2;
  uStack_34 = 0x6d6bd2;
  uStack_30 = uVar1;
  FUN_006cfa40();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x22;
  uStack_2c = 3;
  uStack_34 = 0x6d6be2;
  uStack_30 = uVar1;
  FUN_006cfa40();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  uStack_2c = 2;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0x41700000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54,local_1c);
  FUN_006cee60(uVar1);
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6d6c15;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


