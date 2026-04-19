// Function: FUN_0049dba0
// Address: 0049dba0


undefined4 * __fastcall FUN_0049dba0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0xa0) = 0;
      FUN_00484960();
      puVar2 = (undefined4 *)FUN_00485b50();
      if (*(char *)((int)puVar2 + 0x2d) == '\x01') {
        *puVar2 = uVar1;
      }
    }
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  FUN_00484960();
  puVar2 = (undefined4 *)FUN_00485b50();
  *(undefined4 *)(param_1 + 0xa4) = *puVar2;
  return (undefined4 *)(param_1 + 0xa4);
}


