// Function: FUN_0044d130
// Address: 0044d130


void __thiscall FUN_0044d130(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)(*(int *)(param_1 + 8) - iVar1 >> 2) < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2))) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
    }
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  FUN_00831640(*(undefined4 *)(param_1 + 8),1,param_2);
  return;
}


