// Function: FUN_00793e40
// Address: 00793e40


void __thiscall FUN_00793e40(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)((*(int *)(param_1 + 8) - iVar1) / 0x14) <
      (uint)((*(int *)(param_1 + 0xc) - iVar1) / 0x14))) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
      puVar2[4] = param_2[4];
    }
    *(undefined4 **)(param_1 + 8) = puVar2 + 5;
    return;
  }
  FUN_00792f50(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return;
}


