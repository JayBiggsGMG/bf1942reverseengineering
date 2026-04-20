/*
 * Program: BF1942_r.exe
 * Function: FUN_008749d2
 * Entry: 008749d2
 * Naming: address-based
 */


void FUN_008749d2(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008c0268();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00bab960;
  return;
}


