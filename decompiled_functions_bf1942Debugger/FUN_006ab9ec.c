/*
 * Program: BF1942_r.exe
 * Function: FUN_006ab9ec
 * Entry: 006ab9ec
 * Naming: address-based
 */


void FUN_006ab9ec(uint *param_1)

{
  uint uVar1;
  uint *in_ECX;
  uint *in_EDX;
  
  uVar1 = *in_EDX;
  if (uVar1 < *in_ECX) {
    *in_EDX = *in_ECX;
    *in_ECX = uVar1;
  }
  uVar1 = *param_1;
  if (uVar1 < *in_EDX) {
    *param_1 = *in_EDX;
    *in_EDX = uVar1;
  }
  uVar1 = *in_EDX;
  if (uVar1 < *in_ECX) {
    *in_EDX = *in_ECX;
    *in_ECX = uVar1;
  }
  return;
}


