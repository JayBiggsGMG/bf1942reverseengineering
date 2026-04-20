/*
 * Program: BF1942_r.exe
 * Function: FUN_006c6c64
 * Entry: 006c6c64
 * Naming: address-based
 */


void FUN_006c6c64(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 *in_ECX;
  
  puVar1 = param_1;
  if (in_ECX != param_1) {
    FUN_006c6b63(&param_1,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
    *in_ECX = *puVar1;
    FUN_006c6bb6(puVar1);
  }
  return;
}


