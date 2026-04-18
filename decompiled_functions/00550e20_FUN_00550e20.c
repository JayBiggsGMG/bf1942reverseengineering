// Function: FUN_00550e20
// Address: 00550e20


void __fastcall FUN_00550e20(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x93];
  *param_1 = &PTR_FUN_008f9620;
  param_1[1] = &PTR_LAB_008f9610;
  param_1[0x79] = &PTR_LAB_008f95ec;
  if (iVar1 != 0) {
    FUN_00612200();
    (**(code **)(*DAT_009c9658 + 0x18))(iVar1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x98));
  if (param_1[0x95] != 0) {
    FUN_0045bb60(param_1[0x95]);
  }
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  if (param_1[0x8d] != 0) {
    FUN_0045bb60(param_1[0x8d]);
  }
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x85));
  if (param_1[0x82] != 0) {
    FUN_0045bb60(param_1[0x82]);
  }
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  FUN_00567070();
  return;
}


