// Function: FUN_00550760
// Address: 00550760


void __thiscall FUN_00550760(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar2 != 0) &&
     ((uint)((*(int *)(param_1 + 8) - iVar2) / 0x58) <
      (uint)((*(int *)(param_1 + 0xc) - iVar2) / 0x58))) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = puVar1;
      for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    *(undefined4 **)(param_1 + 8) = puVar1 + 0x16;
    return;
  }
  FUN_005505f0(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return;
}


