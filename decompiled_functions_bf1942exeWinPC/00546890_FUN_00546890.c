// Function: FUN_00546890
// Address: 00546890


void __fastcall FUN_00546890(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  (**(code **)(*DAT_0097d764 + 0xa8))(param_1);
  if (*(int *)(param_1 + 0x124) != -1) {
    iVar1 = param_1;
    FUN_00484960(param_1);
    FUN_00485960(iVar1);
  }
  for (uVar3 = 0;
      (iVar1 = *(int *)(param_1 + 300), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x130) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    piVar2 = (int *)(iVar1 + uVar3 * 4);
    if (*piVar2 != -1) {
      iVar1 = (**(code **)(*DAT_0097d764 + 0x20))(*piVar2);
      if ((iVar1 != 0) && (*(int **)(iVar1 + 0x60) != (int *)0x0)) {
        (**(code **)(**(int **)(iVar1 + 0x60) + 0xd4))();
      }
    }
  }
  iVar1 = (**(code **)(*DAT_0097d764 + 0x20))(*(undefined4 *)(param_1 + 0x138));
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00406840();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x8c))(0);
    }
  }
  return;
}


