// Function: FUN_00470f80
// Address: 00470f80


undefined1 * __thiscall FUN_00470f80(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  
  *param_1 = *param_2;
  puVar1 = (undefined4 *)FUN_0045baf0(0x4c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)((int)puVar1 + 0x49) = 0;
  *(undefined1 *)(puVar1 + 0x12) = 1;
  *(undefined4 **)(param_1 + 4) = puVar1;
  *(undefined1 *)((int)puVar1 + 0x49) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}


