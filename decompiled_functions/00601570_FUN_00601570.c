// Function: FUN_00601570
// Address: 00601570


uint __thiscall FUN_00601570(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  while ((puVar1 = *(undefined4 **)(param_1 + 0x1c), param_2 < puVar1 ||
         ((undefined4 *)(*(int *)(param_1 + 0xc) + (int)puVar1) <= param_2))) {
    param_1 = *(int *)(param_1 + 0x14);
    if (param_1 == 0) {
      return (uint)puVar1 & 0xffffff00;
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *param_2 = uVar2;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  *(undefined4 **)(param_1 + 0x20) = param_2;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


