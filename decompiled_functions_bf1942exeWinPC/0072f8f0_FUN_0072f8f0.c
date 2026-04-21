// Function: FUN_0072f8f0
// Address: 0072f8f0


undefined4 * __fastcall FUN_0072f8f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_0093495c;
  uStack_4 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 1));
  param_1[8] = 0;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  iVar1 = FUN_0045baf0(0x2c);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0xd] = iVar1;
  param_1[0xe] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xf));
  param_1[0x16] = 0;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[0x1a] = 0;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x1f] = iVar1;
  param_1[0x20] = 0;
  param_1[0x1a] = param_1[0x1c];
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  return param_1;
}


