/*
 * Program: BF1942_r.exe
 * Function: FUN_007abc7f
 * Entry: 007abc7f
 * Naming: address-based
 */


void FUN_007abc7f(undefined4 param_1)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               param_1;
  uStack_2c = 0x7abc94;
  uVar1 = FUN_007a4053();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7abc9f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbStack_28 = local_20;
  uStack_2c = param_1;
  uStack_30 = 0x7abcb1;
  FUN_007a420e();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x23;
  uStack_2c = 0;
  uStack_34 = 0x7abcc1;
  uStack_30 = uVar1;
  FUN_007a50a4();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x24;
  uStack_2c = 1;
  uStack_34 = 0x7abcd1;
  uStack_30 = uVar1;
  FUN_007a50a4();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x3e;
  uStack_2c = 2;
  uStack_34 = 0x7abce1;
  uStack_30 = uVar1;
  FUN_007a50a4();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x22;
  uStack_2c = 3;
  uStack_34 = 0x7abcf1;
  uStack_30 = uVar1;
  FUN_007a50a4();
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  uStack_2c = 2;
  uStack_30 = 0;
  uStack_34 = 0;
  local_38 = 0x41700000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54,local_20);
  FUN_007a494f(uVar1);
  pbStack_28 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7abd27;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


