/*
 * Program: BF1942_r.exe
 * Function: FUN_008683fd
 * Entry: 008683fd
 * Naming: address-based
 */


void FUN_008683fd(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  FUN_008b3341(param_8,param_7,uVar1);
  in_ECX[0xd] = 0;
  *in_ECX = &PTR_FUN_00bab3dc;
  FUN_008683e9();
  *(undefined1 *)(in_ECX + 0x11) = (undefined1)param_9;
  puVar2 = param_5;
  if (param_5 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*param_5;
  }
  for (; puVar4 != param_5; puVar4 = (undefined4 *)*puVar4) {
    param_9 = CONCAT22((short)((uint)puVar2 >> 0x10),(ushort)*(byte *)(puVar4 + 2));
    puVar2 = (undefined4 *)FUN_0083a527(in_ECX[5],&param_9);
  }
  *(undefined1 *)(in_ECX + 1) = param_1;
  *(undefined1 *)((int)in_ECX + 5) = param_2;
  in_ECX[3] = param_3;
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar3 << 2);
  uVar1 = FUN_0085196f();
  in_ECX[2] = uVar1;
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar3 << 2);
  uVar1 = FUN_007fed43();
  in_ECX[0xc] = uVar1;
  iVar5 = 0;
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar3) {
    do {
      *(undefined4 *)(in_ECX[7] + iVar5 * 4) = 0;
      *(undefined4 *)(in_ECX[0xc] + iVar5 * 4) = 0xffffffff;
      *(undefined4 *)(in_ECX[2] + iVar5 * 4) = 0xffffffff;
      iVar5 = iVar5 + 1;
      iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (iVar5 < iVar3);
  }
  FUN_008bbf7f(in_ECX);
  FUN_00809af6();
  return;
}


