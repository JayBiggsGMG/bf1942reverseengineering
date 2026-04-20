/*
 * Program: BF1942_r.exe
 * Function: FUN_00912d86
 * Entry: 00912d86
 * Naming: address-based
 */


void FUN_00912d86(undefined4 *param_1,undefined4 *param_2)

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


