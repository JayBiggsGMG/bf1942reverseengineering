/*
 * Program: BF1942_r.exe
 * Function: FUN_00567018
 * Entry: 00567018
 * Naming: address-based
 */


void FUN_00567018(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0xb) = 1;
  *(undefined1 *)((int)puVar1 + 0x2d) = 0;
  return;
}


