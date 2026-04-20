/*
 * Program: BF1942_r.exe
 * Function: FUN_00632f5d
 * Entry: 00632f5d
 * Naming: address-based
 */


void FUN_00632f5d(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (in_ECX != (undefined2 *)0x0) {
      *in_ECX = *param_1;
    }
    in_ECX = in_ECX + 1;
  }
  return;
}


