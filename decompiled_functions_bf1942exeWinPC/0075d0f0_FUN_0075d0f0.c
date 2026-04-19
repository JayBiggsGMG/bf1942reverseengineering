// Function: FUN_0075d0f0
// Address: 0075d0f0


undefined4 * __thiscall
FUN_0075d0f0(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_007a7de0(param_6,param_5,uVar1);
  *param_1 = &PTR_FUN_00937618;
  *(undefined1 *)(param_1 + 1) = param_2;
  *(undefined1 *)((int)param_1 + 5) = param_3;
  param_1[3] = param_4;
  iVar2 = (**(code **)(*DAT_00a89778 + 4))();
  uVar1 = FUN_0045baf0(iVar2 << 2);
  param_1[2] = uVar1;
  iVar3 = 0;
  iVar2 = (**(code **)(*DAT_00a89778 + 4))();
  if (0 < iVar2) {
    do {
      *(undefined4 *)(param_1[7] + iVar3 * 4) = 0;
      *(undefined4 *)(param_1[2] + iVar3 * 4) = 0xffffffff;
      iVar3 = iVar3 + 1;
      iVar2 = (**(code **)(*DAT_00a89778 + 4))();
    } while (iVar3 < iVar2);
  }
  return param_1;
}


