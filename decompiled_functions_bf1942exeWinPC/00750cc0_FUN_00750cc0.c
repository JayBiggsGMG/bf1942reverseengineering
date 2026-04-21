// Function: FUN_00750cc0
// Address: 00750cc0


undefined4 * __fastcall FUN_00750cc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00936f60;
  param_1[1] = 0xffffffff;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x2c))();
  FUN_0045baf0(iVar1 << 2);
  uVar2 = FUN_00727470();
  param_1[2] = uVar2;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
  FUN_0045baf0(iVar1 << 2);
  uVar2 = FUN_00727470();
  param_1[3] = uVar2;
  param_1[4] = 0x309;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[6] = 0xe;
  iVar3 = 0;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(param_1[3] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
    } while (iVar3 < iVar1);
  }
  iVar3 = 0;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x2c))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(param_1[2] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*DAT_00a89778 + 0x2c))();
    } while (iVar3 < iVar1);
  }
  return param_1;
}


