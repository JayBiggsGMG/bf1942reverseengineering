/*
 * Program: BF1942_r.exe
 * Function: FUN_0084ab59
 * Entry: 0084ab59
 * Naming: address-based
 */


void FUN_0084ab59(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  
  uVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  FUN_008b3341(param_8,param_7,uVar2);
  *in_ECX = &PTR_FUN_00ba9ebc;
  FUN_004daa00(0);
  if (param_5 != (undefined4 *)0x0) {
    puVar3 = param_5;
    for (puVar1 = (undefined4 *)*param_5; puVar1 != param_5; puVar1 = (undefined4 *)*puVar1) {
      param_7 = CONCAT22((short)((uint)puVar3 >> 0x10),(ushort)*(byte *)(puVar1 + 2));
      puVar3 = (undefined4 *)FUN_0083a527(in_ECX[5],&param_7);
    }
  }
  *(undefined1 *)(in_ECX + 1) = param_1;
  *(undefined1 *)((int)in_ECX + 5) = param_2;
  in_ECX[3] = param_3;
  iVar4 = (**(code **)(*DAT_00d349e0 + 4))();
  uVar2 = thunk_FUN_00494ed3(iVar4 << 2);
  in_ECX[2] = uVar2;
  iVar5 = 0;
  iVar4 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar4) {
    do {
      *(undefined4 *)(in_ECX[7] + iVar5 * 4) = 0;
      *(undefined4 *)(in_ECX[2] + iVar5 * 4) = 0xffffffff;
      iVar5 = iVar5 + 1;
      iVar4 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (iVar5 < iVar4);
  }
  FUN_00809af6();
  return;
}


