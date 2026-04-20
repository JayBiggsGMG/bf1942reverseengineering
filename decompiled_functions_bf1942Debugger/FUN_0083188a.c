/*
 * Program: BF1942_r.exe
 * Function: FUN_0083188a
 * Entry: 0083188a
 * Naming: address-based
 */


void FUN_0083188a(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 *in_ECX;
  
  puVar1 = param_1;
  if (in_ECX != param_1) {
    FUN_0061a1b5(&param_1,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
    *in_ECX = *puVar1;
    FUN_00831607(puVar1);
  }
  return;
}


