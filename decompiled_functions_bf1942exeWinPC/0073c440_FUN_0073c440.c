// Function: FUN_0073c440
// Address: 0073c440


void __thiscall FUN_0073c440(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_2 + 0x17f + param_1) = 1;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x54))();
  if (iVar1 == 0) {
    **(undefined1 **)(param_1 + 0x180 + param_2 * 4) = 1;
  }
  else {
    iVar2 = 0;
    iVar1 = (**(code **)(*DAT_00a89778 + 0x54))();
    if (0 < iVar1) {
      do {
        *(undefined1 *)(iVar2 + *(int *)(param_1 + 0x180 + param_2 * 4)) = 1;
        iVar2 = iVar2 + 1;
        iVar1 = (**(code **)(*DAT_00a89778 + 0x54))();
      } while (iVar2 < iVar1);
      return;
    }
  }
  return;
}


