/*
 * Program: BF1942_r.exe
 * Function: FUN_00633932
 * Entry: 00633932
 * Naming: address-based
 */


void FUN_00633932(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *in_ECX = *param_1;
    in_ECX = in_ECX + 1;
  }
  return;
}


