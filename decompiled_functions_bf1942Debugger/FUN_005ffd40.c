/*
 * Program: BF1942_r.exe
 * Function: FUN_005ffd40
 * Entry: 005ffd40
 * Naming: address-based
 */


void FUN_005ffd40(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005fe4bd(param_1);
  in_ECX[0x57] = 0;
  *in_ECX = &PTR_LAB_00b61490;
  in_ECX[0x1b] = &PTR_LAB_00b61480;
  return;
}


