/*
 * Program: BF1942_r.exe
 * Function: FUN_007687c0
 * Entry: 007687c0
 * Naming: address-based
 */


void FUN_007687c0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[8] = 0;
  }
  *(undefined4 **)(in_ECX + 0x54) = puVar1;
  return;
}


