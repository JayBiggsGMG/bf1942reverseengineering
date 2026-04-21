// Function: FUN_00626fc0
// Address: 00626fc0


undefined4 * __fastcall FUN_00626fc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_00916448;
  param_1[1] = 1;
  uStack_4 = param_1;
  FUN_00632e80((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  iVar1 = FUN_0045baf0(0x34);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0xb] = iVar1;
  param_1[0xc] = 0;
  FUN_0044b9c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x10));
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  return param_1;
}


