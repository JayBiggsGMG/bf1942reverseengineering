/*
 * Program: BF1942_r.exe
 * Function: FUN_0086d8a6
 * Entry: 0086d8a6
 * Naming: address-based
 */


void FUN_0086d8a6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  FUN_008b3341(param_8,param_7,uVar1);
  *in_ECX = &PTR_FUN_00bab570;
  iVar2 = thunk_FUN_00494e6c(0x34);
  if (iVar2 != 0) {
    FUN_00851a10(param_1,param_2);
  }
  uVar1 = FUN_0080a6d7();
  in_ECX[0xc] = uVar1;
  iVar2 = thunk_FUN_00494e6c(0x48);
  if (iVar2 != 0) {
    FUN_00809d14(&param_4);
    FUN_008683fd(param_1,param_2,param_3);
  }
  uVar1 = FUN_0080ba3a();
  in_ECX[0xd] = uVar1;
  if (param_5 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*param_5;
  }
  puVar3 = param_5;
  if (puVar4 != param_5) {
    do {
      param_8 = CONCAT22((short)((uint)puVar3 >> 0x10),(ushort)*(byte *)(puVar4 + 2));
      puVar3 = (undefined4 *)FUN_0083a527(in_ECX[5],&param_8);
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != param_5);
  }
  *(undefined1 *)(in_ECX + 1) = (undefined1)param_1;
  *(undefined1 *)((int)in_ECX + 5) = (undefined1)param_2;
  in_ECX[3] = param_3;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar2 << 2);
  uVar1 = FUN_0085196f();
  in_ECX[2] = uVar1;
  iVar5 = 0;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar2) {
    do {
      *(undefined4 *)(in_ECX[7] + iVar5 * 4) = 0;
      *(undefined4 *)(in_ECX[2] + iVar5 * 4) = 0xffffffff;
      iVar5 = iVar5 + 1;
      iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (iVar5 < iVar2);
  }
  FUN_008bbf7f(in_ECX);
  FUN_00809af6();
  return;
}


