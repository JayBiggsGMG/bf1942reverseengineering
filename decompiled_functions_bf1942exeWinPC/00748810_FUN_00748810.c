// Function: FUN_00748810
// Address: 00748810


void __thiscall FUN_00748810(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)(*(int *)(param_1 + 8) - iVar1 >> 3) < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 3))) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
    }
    *(undefined4 **)(param_1 + 8) = puVar2 + 2;
    return;
  }
  FUN_004fe150(*(undefined4 *)(param_1 + 8),1,param_2);
  return;
}


