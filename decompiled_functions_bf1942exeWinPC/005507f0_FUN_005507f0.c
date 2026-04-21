// Function: FUN_005507f0
// Address: 005507f0


void __thiscall FUN_005507f0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar2 != 0) &&
     ((uint)(*(int *)(param_1 + 8) - iVar2 >> 5) < (uint)(*(int *)(param_1 + 0xc) - iVar2 >> 5))) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = puVar1;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    *(undefined4 **)(param_1 + 8) = puVar1 + 8;
    return;
  }
  FUN_00550070(*(undefined4 *)(param_1 + 8),1,param_2);
  return;
}


