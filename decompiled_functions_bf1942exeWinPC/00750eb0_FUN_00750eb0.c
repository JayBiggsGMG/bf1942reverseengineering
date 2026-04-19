// Function: FUN_00750eb0
// Address: 00750eb0


void __thiscall FUN_00750eb0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  iVar2 = 0;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x2c))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
      iVar1 = (**(code **)(*DAT_00a89778 + 0x2c))();
    } while (iVar2 < iVar1);
  }
  FUN_00750dd0(param_2);
  return;
}


