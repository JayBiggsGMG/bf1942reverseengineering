/*
 * Program: BF1942_r.exe
 * Function: FUN_006b2efb
 * Entry: 006b2efb
 * Naming: address-based
 */


void FUN_006b2efb(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 *in_ECX;
  
  puVar1 = param_1;
  if (in_ECX != param_1) {
    thunk_FUN_004ad9d4(&param_1,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
    *in_ECX = *puVar1;
    FUN_006b24ea(puVar1);
  }
  return;
}


