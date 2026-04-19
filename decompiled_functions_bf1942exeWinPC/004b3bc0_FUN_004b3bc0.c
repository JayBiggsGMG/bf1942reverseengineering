// Function: FUN_004b3bc0
// Address: 004b3bc0


undefined4 __thiscall FUN_004b3bc0(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004a6290();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    *puVar1 = &PTR_LAB_008db79c;
  }
  *(undefined2 *)(puVar1 + 3) = param_2;
  puVar1[1] = *(undefined4 *)(param_1 + 0x7c);
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  if (puVar1[2] != 0) {
    puVar1[2] = 0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *(undefined4 **)(param_1 + 0x18) = puVar1;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    return 1;
  }
  *(undefined4 **)(*(int *)(param_1 + 0x18) + 8) = puVar1;
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return 1;
}


