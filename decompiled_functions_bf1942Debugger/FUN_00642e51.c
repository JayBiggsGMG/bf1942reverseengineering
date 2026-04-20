/*
 * Program: BF1942_r.exe
 * Function: FUN_00642e51
 * Entry: 00642e51
 * Naming: address-based
 */


void FUN_00642e51(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b6a0d0;
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  in_ECX[1] = puVar1;
  return;
}


