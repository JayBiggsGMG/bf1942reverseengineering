/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd59f
 * Entry: 005cd59f
 * Naming: address-based
 */


void FUN_005cd59f(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_005fdd86(param_1);
  in_ECX[0x4d] = 0xffffffff;
  *in_ECX = &PTR_LAB_00b5ba50;
  in_ECX[0x1b] = &PTR_LAB_00b5ba3c;
  FUN_005cd402(in_ECX + 0x4e);
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_LAB_00b5b9cc;
  }
  in_ECX[0x4c] = puVar1;
  *(undefined1 *)((int)in_ECX + 0x12e) = 1;
  return;
}


