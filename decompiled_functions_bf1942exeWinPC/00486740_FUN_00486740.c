// Function: FUN_00486740
// Address: 00486740


undefined4 * __fastcall FUN_00486740(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_008d8374;
  param_1[1] = &PTR_LAB_008c41ec;
  *(bool *)(param_1 + 8) = 0x34 < DAT_0095819c;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[5] = 0x3f800000;
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_008d83d4;
  param_1[1] = &PTR_LAB_008d83ac;
  param_1[0xe] = 1;
  uStack_4 = param_1;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x10] = iVar1;
  param_1[0x11] = 0;
  FUN_005aee60((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x1a] = iVar1;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1d),"soldier_spawn");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x24),"vehicle_spawn");
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x2b] = 0;
  return param_1;
}


