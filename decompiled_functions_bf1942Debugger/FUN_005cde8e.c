/*
 * Program: BF1942_r.exe
 * Function: FUN_005cde8e
 * Entry: 005cde8e
 * Naming: address-based
 */


void FUN_005cde8e(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_005fdd86(param_1);
  in_ECX[0x4d] = 0;
  *in_ECX = &PTR_LAB_00b5bfe8;
  in_ECX[0x1b] = &PTR_LAB_00b5bfd8;
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_LAB_00b5bd20;
  }
  in_ECX[0x4c] = puVar1;
  return;
}


