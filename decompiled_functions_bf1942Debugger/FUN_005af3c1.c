/*
 * Program: BF1942_r.exe
 * Function: FUN_005af3c1
 * Entry: 005af3c1
 * Naming: address-based
 */


void FUN_005af3c1(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  *in_ECX = &PTR_LAB_00b56c90;
  in_ECX[1] = &PTR_LAB_00b56c80;
  in_ECX[0x79] = &PTR_LAB_00b56c5c;
  FUN_005aea21(0);
  FUN_005aeb25();
  return;
}


