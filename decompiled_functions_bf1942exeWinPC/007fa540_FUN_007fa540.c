// Function: FUN_007fa540
// Address: 007fa540


undefined1 * __thiscall FUN_007fa540(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  
  *param_1 = *param_2;
  puVar1 = (undefined4 *)FUN_0045baf0(0x48);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)((int)puVar1 + 0x45) = 0;
  *(undefined1 *)(puVar1 + 0x11) = 1;
  *(undefined4 **)(param_1 + 4) = puVar1;
  *(undefined1 *)((int)puVar1 + 0x45) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_007fa1e0(param_2);
  return param_1;
}


