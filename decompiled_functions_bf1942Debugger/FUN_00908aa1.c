/*
 * Program: BF1942_r.exe
 * Function: FUN_00908aa1
 * Entry: 00908aa1
 * Naming: address-based
 */


void FUN_00908aa1(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0090bde1();
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = param_1;
  *in_ECX = &PTR_FUN_00bbfc78;
  return;
}


