// Function: FUN_00627c10
// Address: 00627c10


void __thiscall FUN_00627c10(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)((*(int *)(param_1 + 8) - iVar1) / 0x12) <
      (uint)((*(int *)(param_1 + 0xc) - iVar1) / 0x12))) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
      *(undefined2 *)(puVar2 + 4) = *(undefined2 *)(param_2 + 4);
    }
    *(int *)(param_1 + 8) = (int)puVar2 + 0x12;
    return;
  }
  FUN_00627a40(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return;
}


