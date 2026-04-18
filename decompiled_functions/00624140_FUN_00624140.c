// Function: FUN_00624140
// Address: 00624140


undefined1 * __thiscall FUN_00624140(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  
  *param_1 = *param_2;
  puVar1 = (undefined4 *)FUN_0045baf0(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  *(undefined1 *)(puVar1 + 8) = 1;
  *(undefined4 **)(param_1 + 4) = puVar1;
  *(undefined1 *)((int)puVar1 + 0x21) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}


