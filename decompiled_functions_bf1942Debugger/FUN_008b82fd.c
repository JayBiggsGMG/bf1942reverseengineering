/*
 * Program: BF1942_r.exe
 * Function: FUN_008b82fd
 * Entry: 008b82fd
 * Naming: address-based
 */


void FUN_008b82fd(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008b6250();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_LAB_00bb1d78;
  return;
}


