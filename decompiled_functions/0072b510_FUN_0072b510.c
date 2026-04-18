// Function: FUN_0072b510
// Address: 0072b510


undefined4
FUN_0072b510(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [16];
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,param_1);
  iStack_c = FUN_0072b180();
  if (iStack_c == 0) {
    return 0;
  }
  uStack_8 = param_2;
  uStack_10 = 0x72b545;
  uVar1 = (**(code **)(*DAT_00a78610 + 0x4c))();
  return uVar1;
}


