// Function: FUN_0049a480
// Address: 0049a480


void __thiscall FUN_0049a480(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)(*(int *)(param_1 + 8) - iVar1 >> 4) < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 4))) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
    }
    *(undefined4 **)(param_1 + 8) = puVar2 + 4;
    return;
  }
  FUN_004fdf10(*(undefined4 *)(param_1 + 8),1,param_2);
  return;
}


