// Function: FUN_00545ea0
// Address: 00545ea0


undefined4 * __fastcall FUN_00545ea0(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_00550d40();
  *param_1 = &PTR_FUN_008f7e40;
  param_1[1] = &PTR_LAB_008f7e2c;
  param_1[0x79] = &PTR_LAB_008f7e08;
  param_1[0xb2] = 0x41200000;
  param_1[0xb3] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xb4));
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[0xbe] = 0x40a00000;
  param_1[0xbf] = 0x40a00000;
  *(undefined1 *)((int)param_1 + 0x302) = 1;
  param_1[0xc2] = 1;
  param_1[0xc3] = 0xffffffff;
  param_1[0xc4] = 0xffffffff;
  param_1[0xc5] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)((int)param_1 + 0x301) = 0;
  *(undefined1 *)((int)param_1 + 0x303) = 0;
  *(undefined1 *)(param_1 + 0xc1) = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  return param_1;
}


