// Function: FUN_0061c2e0
// Address: 0061c2e0


undefined4 * __fastcall FUN_0061c2e0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_009153d8;
  param_1[1] = 1;
  uStack_4 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 2));
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  uVar1 = DAT_009153bc;
  param_1[0x10] = DAT_009153bc;
  param_1[0x11] = uVar1;
  FUN_0061ba90(*(undefined4 *)(param_1[0xb] + 4));
  *(undefined4 *)(param_1[0xb] + 4) = param_1[0xb];
  param_1[0xc] = 0;
  *(undefined4 *)param_1[0xb] = param_1[0xb];
  *(undefined4 *)(param_1[0xb] + 8) = param_1[0xb];
  FUN_0061bad0(*(undefined4 *)(param_1[0xe] + 4));
  *(undefined4 *)(param_1[0xe] + 4) = param_1[0xe];
  param_1[0xf] = 0;
  *(undefined4 *)param_1[0xe] = param_1[0xe];
  *(undefined4 *)(param_1[0xe] + 8) = param_1[0xe];
  return param_1;
}


