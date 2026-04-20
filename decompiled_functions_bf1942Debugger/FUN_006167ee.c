/*
 * Program: BF1942_r.exe
 * Function: FUN_006167ee
 * Entry: 006167ee
 * Naming: address-based
 */


void FUN_006167ee(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 *in_ECX;
  
  puVar1 = param_1;
  if (in_ECX != param_1) {
    FUN_00615e39(&param_1,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
    *in_ECX = *puVar1;
    FUN_00616822(puVar1);
  }
  return;
}


