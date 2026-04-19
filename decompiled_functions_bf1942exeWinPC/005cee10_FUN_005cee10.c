// Function: FUN_005cee10
// Address: 005cee10


void FUN_005cee10(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0045baf0(100);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0x18) = 1;
  *(undefined1 *)((int)puVar1 + 0x61) = 0;
  return;
}


