/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc3a5
 * Entry: 005cc3a5
 * Naming: address-based
 */


void FUN_005cc3a5(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0057bbd3(0x2000200);
  in_ECX[2] = param_1;
  *in_ECX = &PTR_LAB_00b5b598;
  return;
}


