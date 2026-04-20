/*
 * Program: BF1942_r.exe
 * Function: FUN_005c7312
 * Entry: 005c7312
 * Naming: address-based
 */


void FUN_005c7312(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


