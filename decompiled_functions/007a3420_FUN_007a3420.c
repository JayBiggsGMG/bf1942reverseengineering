// Function: FUN_007a3420
// Address: 007a3420


undefined1 * __thiscall
FUN_007a3420(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,undefined1 param_9,
            undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = param_9;
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  *(undefined4 *)(param_1 + 0x18) = param_6;
  *(undefined4 *)(param_1 + 0x1c) = param_7;
  *(undefined4 *)(param_1 + 0x20) = param_10;
  *(undefined4 *)(param_1 + 0x24) = param_11;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x2c))();
  FUN_0045baf0(iVar1 * 4);
  uVar2 = FUN_00727470();
  iVar4 = 0;
  *(undefined4 *)(param_1 + 4) = uVar2;
  if (3 < iVar1) {
    _param_9 = 3;
    iVar5 = 8;
    puVar3 = (undefined4 *)(param_8 + 8);
    do {
      *(undefined4 *)((int)puVar3 + *(int *)(param_1 + 4) + (-8 - param_8)) = puVar3[-2];
      *(undefined4 *)((int)puVar3 + *(int *)(param_1 + 4) + 4 + (-8 - param_8)) = puVar3[-1];
      *(undefined4 *)(iVar5 + *(int *)(param_1 + 4)) = *puVar3;
      *(undefined4 *)(*(int *)(param_1 + 4) + (4 - param_8) + (int)puVar3) = puVar3[1];
      _param_9 = _param_9 + 4;
      iVar4 = iVar4 + 4;
      iVar5 = iVar5 + 0x10;
      puVar3 = puVar3 + 4;
    } while (_param_9 < iVar1);
  }
  for (; iVar4 < iVar1; iVar4 = iVar4 + 1) {
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 4) = *(undefined4 *)(param_8 + iVar4 * 4);
  }
  return param_1;
}


