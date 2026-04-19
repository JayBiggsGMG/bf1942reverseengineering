// Function: FUN_005a9e80
// Address: 005a9e80


void __fastcall FUN_005a9e80(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0045baf0(0x80);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)((int)puVar1 + 0x79) = 0;
  *(undefined1 *)(puVar1 + 0x1e) = 1;
  *(undefined4 **)(param_1 + 4) = puVar1;
  *(undefined1 *)((int)puVar1 + 0x79) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


