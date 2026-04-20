/*
 * Program: BF1942_r.exe
 * Function: FUN_00838d70
 * Entry: 00838d70
 * Naming: address-based
 */


void FUN_00838d70(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    *(undefined2 *)(puVar1 + 2) = *param_3;
  }
  return;
}


