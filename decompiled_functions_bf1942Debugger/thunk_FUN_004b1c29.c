/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b1c29
 * Entry: 00404b06
 * Naming: address-based
 */


void thunk_FUN_004b1c29(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (in_ECX != (undefined4 *)0x0) {
      *in_ECX = *param_1;
    }
    in_ECX = in_ECX + 1;
  }
  return;
}


