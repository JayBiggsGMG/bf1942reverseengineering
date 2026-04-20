/*
 * Program: BF1942_r.exe
 * Function: FUN_00618e17
 * Entry: 00618e17
 * Naming: address-based
 */


void FUN_00618e17(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0x80);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0x1e) = 1;
  *(undefined1 *)((int)puVar1 + 0x79) = 0;
  return;
}


