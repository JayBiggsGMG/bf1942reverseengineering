/*
 * Program: BF1942_r.exe
 * Function: FUN_008cdd08
 * Entry: 008cdd08
 * Naming: address-based
 */


void FUN_008cdd08(int param_1)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  
  iVar1 = param_1 - in_ECX >> 2;
  if (iVar1 < 0x29) {
    FUN_008cd125(param_1);
  }
  else {
    iVar1 = (iVar1 + 1) / 8;
    FUN_008cd125(iVar1 * 8 + in_ECX);
    FUN_008cd125(iVar1 * 4 + in_EDX);
    FUN_008cd125(param_1);
    FUN_008cd125(param_1 + iVar1 * -4);
  }
  return;
}


