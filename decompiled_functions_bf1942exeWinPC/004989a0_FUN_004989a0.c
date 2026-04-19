// Function: FUN_004989a0
// Address: 004989a0


void __thiscall FUN_004989a0(int param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)(*(int *)(param_1 + 8) - iVar1 >> 1) < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 1))) {
    puVar2 = *(undefined2 **)(param_1 + 8);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = *param_2;
    }
    *(undefined2 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  FUN_005aec20(*(undefined4 *)(param_1 + 8),1,param_2);
  return;
}


