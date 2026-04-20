/*
 * Program: BF1942_r.exe
 * Function: FUN_005ef49a
 * Entry: 005ef49a
 * Naming: address-based
 */


void FUN_005ef49a(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


