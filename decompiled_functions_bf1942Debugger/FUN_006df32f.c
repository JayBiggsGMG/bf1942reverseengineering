/*
 * Program: BF1942_r.exe
 * Function: FUN_006df32f
 * Entry: 006df32f
 * Naming: address-based
 */


void FUN_006df32f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7e660;
  in_ECX[1] = &PTR_LAB_00b7e630;
  FUN_006de803();
  return;
}


