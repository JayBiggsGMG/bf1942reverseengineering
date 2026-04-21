// Function: FUN_0067fe50
// Address: 0067fe50


void __thiscall FUN_0067fe50(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar2 != 0) &&
     ((uint)((*(int *)(param_1 + 8) - iVar2) / 0x38) <
      (uint)((*(int *)(param_1 + 0xc) - iVar2) / 0x38))) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = puVar1;
      for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    *(undefined4 **)(param_1 + 8) = puVar1 + 0xe;
    return;
  }
  FUN_0067fde0(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return;
}


