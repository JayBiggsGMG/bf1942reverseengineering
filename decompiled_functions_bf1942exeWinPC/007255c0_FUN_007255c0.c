// Function: FUN_007255c0
// Address: 007255c0


undefined4 * __thiscall
FUN_007255c0(undefined4 *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int param_3,int param_4,int param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_4 + -5 + (param_5 - param_3) * 2;
  *param_1 = &PTR_FUN_009336a4;
  iVar2 = iVar3;
  if (iVar3 < 2) {
    iVar2 = 1;
  }
  param_1[1] = 1 << ((byte)iVar2 & 0x1f);
  if (iVar3 < 2) {
    iVar3 = 1;
  }
  param_1[2] = iVar3;
  param_1[6] = param_6 - param_5;
  param_1[3] = 1 << ((byte)param_5 & 0x1f);
  param_1[8] = param_7 - param_5;
  param_1[5] = 1 << ((byte)(param_6 - param_5) & 0x1f);
  param_1[9] = param_4;
  param_1[4] = param_5;
  param_1[7] = 1 << ((byte)(param_7 - param_5) & 0x1f);
  param_1[0xb] = param_3;
  param_1[10] = 1 << ((byte)param_4 & 0x1f);
  param_1[0xc] = (param_4 - param_3) + param_5;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x12),param_2);
  uVar1 = FUN_0058f150(0,0);
  param_1[0x19] = uVar1;
  FUN_007252a0(0);
  FUN_007252a0(0xffffffff);
  puVar4 = (undefined4 *)param_1[0xf];
  if (puVar4 != (undefined4 *)param_1[0x10]) {
    do {
      if (*(int *)*puVar4 == 0) break;
      puVar4 = puVar4 + 1;
    } while (puVar4 != (undefined4 *)param_1[0x10]);
  }
  uVar1 = FUN_0045baf0((param_1[5] << ((byte)param_1[8] & 0x1f)) << 2);
  param_1[0xd] = uVar1;
  iVar3 = 0;
  if (0 < (int)(param_1[5] << ((byte)param_1[8] & 0x1f))) {
    do {
      *(undefined4 *)(param_1[0xd] + iVar3 * 4) = *puVar4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(param_1[5] << ((byte)param_1[8] & 0x1f)));
  }
  return param_1;
}


