/*
 * Program: BF1942_r.exe
 * Function: FUN_00582fd8
 * Entry: 00582fd8
 * Naming: address-based
 */


void FUN_00582fd8(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005821ac(param_1);
  *in_ECX = &PTR_LAB_00b4c880;
  in_ECX[0x1b] = &PTR_LAB_00b4c86c;
  in_ECX[0x3b] = 1;
  return;
}


