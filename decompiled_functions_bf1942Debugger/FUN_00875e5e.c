/*
 * Program: BF1942_r.exe
 * Function: FUN_00875e5e
 * Entry: 00875e5e
 * Naming: address-based
 */


void FUN_00875e5e(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  FUN_008b3341(param_8,param_7,uVar1);
  *in_ECX = &PTR_FUN_00bab9c0;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar2 << 2);
  uVar1 = FUN_00874d27();
  in_ECX[0xc] = uVar1;
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  in_ECX[0xd] = uVar1;
  puVar3 = param_5;
  if (param_5 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*param_5;
  }
  for (; puVar4 != param_5; puVar4 = (undefined4 *)*puVar4) {
    param_7 = CONCAT22((short)((uint)puVar3 >> 0x10),(ushort)*(byte *)(puVar4 + 2));
    puVar3 = (undefined4 *)FUN_0083a527(in_ECX[5],&param_7);
  }
  *(undefined1 *)(in_ECX + 1) = param_1;
  *(undefined1 *)((int)in_ECX + 5) = param_2;
  in_ECX[3] = param_3;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar2 << 2);
  uVar1 = FUN_0085196f();
  in_ECX[2] = uVar1;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar2 << 2);
  uVar1 = FUN_00874d27();
  in_ECX[0xc] = uVar1;
  iVar2 = 0;
  if (0 < (int)in_ECX[0xd]) {
    do {
      *(undefined4 *)(in_ECX[2] + iVar2 * 4) = 0xffffffff;
      *(undefined4 *)(in_ECX[7] + iVar2 * 4) = 0;
      *(undefined4 *)(in_ECX[0xc] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[0xd]);
  }
  FUN_00809af6();
  return;
}


