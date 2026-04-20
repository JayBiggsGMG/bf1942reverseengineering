/*
 * Program: BF1942_r.exe
 * Function: FUN_006c6450
 * Entry: 006c6450
 * Naming: address-based
 */


void FUN_006c6450(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 *in_ECX;
  
  puVar1 = param_1;
  if (in_ECX != param_1) {
    FUN_006c634f(&param_1,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
    *in_ECX = *puVar1;
    FUN_006c63a2(puVar1);
  }
  return;
}


