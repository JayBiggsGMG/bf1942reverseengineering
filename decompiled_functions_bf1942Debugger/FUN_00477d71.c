/*
 * Program: BF1942_r.exe
 * Function: FUN_00477d71
 * Entry: 00477d71
 * Naming: address-based
 */


void FUN_00477d71(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (in_ECX != (undefined1 *)0x0) {
      *in_ECX = *param_1;
    }
    in_ECX = in_ECX + 1;
  }
  return;
}


