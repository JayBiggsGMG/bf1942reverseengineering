// Function: FUN_00550860
// Address: 00550860


void __thiscall FUN_00550860(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar2 != 0) &&
     ((uint)((*(int *)(param_1 + 8) - iVar2) / 0x1f) <
      (uint)((*(int *)(param_1 + 0xc) - iVar2) / 0x1f))) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = puVar1;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      *(undefined2 *)puVar3 = *(undefined2 *)param_2;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    }
    *(int *)(param_1 + 8) = (int)puVar1 + 0x1f;
    return;
  }
  FUN_00550660(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return;
}


