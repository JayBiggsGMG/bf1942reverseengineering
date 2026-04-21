// Function: FUN_006435f0
// Address: 006435f0


undefined4 * __fastcall FUN_006435f0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined1 local_5;
  undefined1 local_4 [4];
  
  param_1[1] = &PTR_LAB_00916790;
  *param_1 = &PTR_FUN_00917d80;
  param_1[1] = &PTR_LAB_00917d70;
  param_1[2] = 1;
  iVar2 = FUN_0045baf0(0xc);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[4] = iVar2;
  param_1[5] = 0;
  FUN_006530c0(&local_5,&local_5);
  FUN_005fd230(&local_5,&local_5);
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 1;
  *(undefined1 *)((int)param_1 + 0x39) = 1;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  iVar2 = FUN_0045baf0(0x24);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[0x13] = iVar2;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x16));
  FUN_007bc620(&local_5,&local_5);
  FUN_007bc620(&local_5,&local_5);
  *(undefined1 *)(param_1 + 0x23) = 1;
  cVar1 = (**(code **)(*DAT_009a4f50 + 0x18))(DAT_00903ad0,local_4);
  if (cVar1 == '\0') {
    unaff_EBX = DAT_00903b4c;
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  uVar3 = (**(code **)(*DAT_009a4f50 + 0x28))(unaff_EBX,DAT_00903ad0,0);
  param_1[0xf] = uVar3;
  return param_1;
}


