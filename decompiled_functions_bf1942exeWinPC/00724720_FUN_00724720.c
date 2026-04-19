// Function: FUN_00724720
// Address: 00724720


undefined4 * __fastcall FUN_00724720(undefined4 *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_00933648;
  local_18 = (int)&uStack_4 + 3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_1c = (int)&uStack_4 + 3;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  local_20 = 0x72475c;
  uStack_4 = param_1;
  FUN_006530c0();
  local_18 = (int)&uStack_4 + 3;
  local_1c = (int)&uStack_4 + 3;
  local_20 = 0x72476e;
  FUN_006530c0();
  local_18 = (int)&uStack_4 + 3;
  local_1c = (int)&uStack_4 + 3;
  param_1[0x10] = 0;
  local_20 = 0x724783;
  FUN_006530c0();
  local_18 = (int)&uStack_4 + 3;
  local_1c = (int)&uStack_4 + 3;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  local_20 = 0x7247a1;
  FUN_00470f80();
  local_18 = 0;
  local_1c = 0;
  local_20 = 0x7247aa;
  FUN_00723ee0();
  uStack_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  uStack_2c = 0x7247c0;
  FUN_00724540();
  DAT_00a898e8 = param_1;
  param_1[0x10] = param_1[0xb];
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
  FUN_0044c430(0);
  return param_1;
}


