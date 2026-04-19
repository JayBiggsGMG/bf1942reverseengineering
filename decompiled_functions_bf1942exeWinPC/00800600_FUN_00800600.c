// Function: FUN_00800600
// Address: 00800600


undefined4 * __fastcall FUN_00800600(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_00947b38;
  uStack_4 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 3));
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  iVar2 = FUN_0045baf0(0xc);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[0x22] = iVar2;
  param_1[0x23] = 0;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[1] = 0;
  param_1[0x10] = 0;
  iVar2 = DAT_0095ac98;
  uVar3 = 0;
  param_1[0xf] = DAT_0095ac98;
  param_1[0x20] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  if (iVar2 != 0) {
    uStack_4 = (undefined4 *)((uint)uStack_4 & 0xffffff);
    do {
      iVar2 = param_1[0x1d];
      if ((iVar2 == 0) || ((uint)(param_1[0x1f] - iVar2) <= (uint)(param_1[0x1e] - iVar2))) {
        FUN_0044ba20(param_1[0x1e],1,(int)&uStack_4 + 3);
      }
      else {
        puVar1 = (undefined1 *)param_1[0x1e];
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = 0;
        }
        param_1[0x1e] = puVar1 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[0xf]);
  }
  return param_1;
}


