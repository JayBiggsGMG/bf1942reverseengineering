/*
 * Program: BF1942_r.exe
 * Function: FUN_00733218
 * Entry: 00733218
 * Naming: address-based
 */


void FUN_00733218(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = *param_3;
    puVar1[3] = param_3[1];
    puVar1[4] = param_3[2];
    puVar1[5] = param_3[3];
    *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_3 + 4);
  }
  return;
}


