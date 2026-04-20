/*
 * Program: BF1942_r.exe
 * Function: FUN_00818a55
 * Entry: 00818a55
 * Naming: address-based
 */


void FUN_00818a55(void)

{
  undefined4 *in_ECX;
  
  FUN_005c4d4d();
  *in_ECX = &PTR_LAB_00ba5748;
  in_ECX[1] = &PTR_LAB_00ba5734;
  in_ECX[0x79] = 1;
  return;
}


