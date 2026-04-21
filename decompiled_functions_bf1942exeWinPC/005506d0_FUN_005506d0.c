// Function: FUN_005506d0
// Address: 005506d0


void __thiscall FUN_005506d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)((*(int *)(param_1 + 8) - iVar1) / 0xc) <
      (uint)((*(int *)(param_1 + 0xc) - iVar1) / 0xc))) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
    }
    *(undefined4 **)(param_1 + 8) = puVar2 + 3;
    return;
  }
  FUN_0063a010(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return;
}


