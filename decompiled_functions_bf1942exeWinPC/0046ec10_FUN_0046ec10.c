// Function: FUN_0046ec10
// Address: 0046ec10


void __thiscall FUN_0046ec10(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)(*(int *)(param_1 + 8) - iVar1) < (uint)(*(int *)(param_1 + 0xc) - iVar1))) {
    puVar2 = *(undefined1 **)(param_1 + 8);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = *param_2;
    }
    *(undefined1 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  FUN_0044ba20(*(undefined4 *)(param_1 + 8),1,param_2);
  return;
}


