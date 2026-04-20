/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047b620
 * Entry: 00401f69
 * Naming: address-based
 */


void thunk_FUN_0047b620(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0x48);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0x11) = 1;
  *(undefined1 *)((int)puVar1 + 0x45) = 0;
  return;
}


