/*
 * Program: BF1942_r.exe
 * Function: FUN_0060286a
 * Entry: 0060286a
 * Naming: address-based
 */


void FUN_0060286a(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  *in_ECX = param_1;
  if (iVar1 != 9) {
    FUN_00602801();
    FUN_00602833();
  }
  return;
}


