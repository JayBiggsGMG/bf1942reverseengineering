/*
 * Program: BF1942_r.exe
 * Function: FUN_00583a96
 * Entry: 00583a96
 * Naming: address-based
 */


void FUN_00583a96(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  *in_ECX = &PTR_FUN_00b4cdc0;
  in_ECX[1] = &PTR_LAB_00b4cdac;
  in_ECX[0x79] = &PTR_LAB_00b4cd88;
  in_ECX[0x80] = 1;
  return;
}


