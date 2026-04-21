// Function: FUN_00410080
// Address: 00410080


undefined4 * __fastcall FUN_00410080(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_008c53d0;
  param_1[2] = 0xffffffff;
  param_1[4] = 1;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  uStack_4 = param_1;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x18] = iVar1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  *(undefined1 *)((int)param_1 + 0x6e) = 0;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0x42480000;
  param_1[0x23] = 0x43960000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x24));
  *(undefined1 *)(param_1 + 0x2b) = 0;
  puVar2 = param_1 + 0x2e;
  iVar1 = 2;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = param_1 + 0x36;
  iVar1 = 2;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined1 *)(param_1 + 0x3c) = 0;
  param_1[0x3f] = 2;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x46));
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar3 = FUN_0045baf0(0x100);
  param_1[0x4f] = uVar3;
  uVar3 = FUN_0045baf0(0x100);
  param_1[0x50] = uVar3;
  uVar3 = FUN_0045baf0(0x100);
  param_1[0x4e] = uVar3;
  puVar2 = (undefined4 *)param_1[0x4f];
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)param_1[0x50];
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)param_1[0x4e];
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


